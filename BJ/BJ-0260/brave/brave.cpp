#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500005],x[500005],b,y,r,zj[500005],qd,js,jw,ans,zxq,cnt;
int cs[100005],sj[100005];
map<int,int>zh1,zh2;
void dfs(int bb,int rr,int fx,int yw,int jww,int qdd){
    int qd=qdd,jw=jww,b=bb,r=rr;
    if(r<0){
        return;
    }
    if(fx==1){
        while(r>=0&&qd<=n){
            r-=abs(x[qd]-x[jw]);
            if(r<0){
                break;
            }
            jw=qd;
            if(b<a[qd]){
                break;
            }
            else{
                b+=a[qd];
                qd++;
            }
        }
        ans=b;
        if(qd==n+1||r<0){
            return;
        }
        else{
            if(b<a[yw]){
                return;
            }
            r-=abs(x[qd]-x[yw]);
            dfs(b,r,fx*(-1),qd,yw,yw);
        }
    }
    else{
        while(r>=0&&qd>=1){
            r-=abs(x[qd]-x[jw]);
            if(r<0){
                break;
            }
            jw=qd;
            if(b<a[qd]){
                break;
            }
            else{
                b+=a[qd];
                qd--;
            }
        }
        ans=b;
        if(qd==0||r<0){
            return;
        }
        else{
            if(b<a[yw]){
                return;
            }
            r-=abs(x[qd]-x[yw]);
            dfs(b,r,fx*(-1),qd,yw,yw);
        }
    }
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    x[0]=-1e9-5;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[n+1]=1e9+5;
        if(c<15){
            while(q--){
                cin>>b>>y>>r;
                ans=b;
                if(y>x[n]){
                    cout<<b<<' ';
                    continue;
                }
                jw=y;
                for(int i=1;i<=n;i++){
                    if(y>x[i-1]&&y<x[i]){
                        qd=i;
                        js=i-1;
                        r-=x[i]-y;
                    }
                }
                dfs(b,r,1,js,qd,qd);
                cout<<ans<<' ';
            }
            cout<<'\n';
        }
        else{
            memset(cs,0,sizeof(cs));
            zh1.clear();
            zh2.clear();
            int jl=0,jl2=0;
            cnt=0;
            for(int i=1;i<=n;i++){
                if(jl<a[i]){
                    cs[i]=cs[i-1]+a[i]-jl;
                    jl=a[i]+a[i];
                    jl2+=a[i];
                    zh1[cs[i]]=jl2;
                }
                else{
                    jl2+=a[i];
                    jl+=a[i];
                    cs[i]=cs[i-1];
                    zh1[cs[i]]=jl2;
                }
            }
            int jl1=0;
            for(int i=1;i<=n;i++){
                jl1+=a[i];
                sj[i]=x[i]-x[1];
                zh2[sj[i]]=jl1;
            }
            while(q--){
                cin>>b>>y>>r;
                r-=x[1]-y;
                if(r<0||b<a[1]){
                    cout<<b<<' ';
                    continue;
                }
                int csw=upper_bound(cs+1,cs+n+1,b)-cs;
                int sjw=upper_bound(sj+1,sj+n+1,r)-sj;
                csw--;
                sjw--;
                cout<<min(zh1[cs[csw]],zh2[sj[sjw]])+b<<' ';
            }
            cout<<'\n';
        }
    }
    return 0;
}
