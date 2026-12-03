#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+5;
const int lgN = 20;
const int inf = 0x3f3f3f3f;
int c,t;
int n,q;
int a[N],x[N];
int s[N];
int lf[N],rt[N],lc,rc;
int b,y,r;
int sdis;
int cal(int x){
    if(x==n+1||x==0)
        return inf;
    return a[x]-s[x];
}
int cal2(int x){
    if(x==n+1||x==0)
        return inf;
    return a[x]+s[x+1];
}
int dis(int p){return abs(x[p]-y);}
int fl[N][lgN];
int fr[N][lgN];
bool ck(int x){return sdis+dis(x)<=r;}
int ef(int l,int r){
    int ans=l;
    while(l<=r){
        int mid=(l+r)>>1;
        if(ck(mid)){
            ans=mid;
            l=mid+1;
        }
        else{
            r=mid-1;
        }
    }
    return ans;
}
int efl(int l,int r){
    int ans=l;
    while(l<=r){
        int mid=(l+r)>>1;
        if(ck(mid)){
            ans=mid;
            r=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    return ans;
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int id=1;id<=t;id++){
        lc=rc=0;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        // if(id==11837){
        //     cout<<n<<" "<<q<<endl;
        //     for(int i=1;i<=n;i++)
        //     cout<<a[i]<<" ";
        //     cout<<endl;
        // for(int i=1;i<=n;i++)
        //     cout<<x[i]<<" ";
        //     cout<<endl;
        //     while(q--){
        //         cin>>b>>y>>r;
        //         cout<<b<<" "<<y<<" "<<r<<endl;
        //     }
        //     break;
        // }
        for(int i=1;i<=n+1;i++)
            s[i]=s[i-1]+a[i-1];
        
        for(int i=n;i;i--){
            while(rc&&cal(i)>=cal(rt[rc]))
                rc--;
            fr[i][0]=rt[rc];
            rt[++rc]=i;
        }

        // cout<<cal2(3)<<" "<<cal2(4)<<endl;
        for(int i=1;i<=n;i++){
            while(lc&&cal2(i)>=cal2(lf[lc]))
                lc--;
            fl[i][0]=lf[lc];
            lf[++lc]=i;
        }
        for(int j=1;j<lgN;j++)
            fl[n+1][j]=fr[n+1][j]=0;

        for(int j=1;j<lgN;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                fl[i][j]=fl[fl[i][j-1]][j-1];
        for(int j=1;j<lgN;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                fr[i][j]=fr[fr[i][j-1]][j-1];
        while(q--){
            cin>>b>>y>>r;
            int bl=0,br=0;
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
            if(y<x[1])
                if(b<a[1]){
                    cout<<b<<' ';
                    continue;
                }
            int ny=lower_bound(x+1,x+n+1,y)-x;
            int t=ny,tl=ny-1,tr=ny;
            sdis=0;
            bool ansd=1;
            while(ansd){
                ansd=0;
                t=tr;
                if(cal(t)<=b+bl-s[ny]){
                if(sdis+dis(tr)>r)
                    break;
                
                for(int j=lgN;j>=0;j--){
                    int nd=fr[t][j];
                    if(nd==0)
                        continue;
                    if(cal(nd)<=b+bl-s[ny]&&dis(nd)+sdis<=r)
                        t=nd;
                }
                if(cal(t)<=b+bl-s[ny]){
                    if(fr[t][0]&&sdis+dis(fr[t][0])<=r)
                        t=fr[t][0];
                    br+=s[t]-s[tr];
                    if(cal(t)<=b+bl-s[ny]){
                        int k=ef(ny,n);
                        br+=s[k+1]-s[t];
                        break;
                    }
                    if(t^tr)
                        ansd=1;
                    tr=t;
                }
                
                }
                sdis+=(dis(t)*2);

                // cout<<sdis<<endl;
                t=tl;
                if(tl==0)
                    break;
                if(sdis+dis(tl)>r)
                    break;
                if(cal2(t)<=b+br+s[ny]){
                    
                
                for(int j=lgN;j>=0;j--){
                    int nd=fl[t][j];
                    if(nd==0)
                        continue;
                    if(cal2(nd)<=b+br+s[ny]&&dis(nd)+sdis<=r)
                        t=nd;
                }
                // cout<<t<<endl;
                // cout<<b+br+s[ny]<<" "<<cal2(4)<<" "<<cal2(1)<<endl;
                if(cal2(t)<=b+br+s[ny]){
                    if(fl[t][0]&&sdis+dis(fl[t][0])<=r)
                        t=fl[t][0];
                    // cout<<t<<endl;
                    // cout<<cal2(t)<<endl;
                    bl+=s[tl+1]-s[t+1];
                    if(cal2(t)<=b+br+s[ny]){
                        int k=efl(1,ny-1);
                        bl+=s[t+1]-s[k];
                        break;
                    }
                    if(t^tl)
                        ansd=1;
                    tl=t;
                }
                
                }
                sdis+=(dis(t)*2);
            }
            cout<<b+bl+br<<" ";
        }
        cout<<'\n';
    }
    return 0;
}