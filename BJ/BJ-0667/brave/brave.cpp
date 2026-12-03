#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5,M=105;
ll a[N],f[N],pos[N],s[N],p[M][M],d[M][M];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        ll sum=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            f[i]=max(f[i-1],a[i]-sum);
            sum=sum+a[i];
            s[i]=sum;
        }
        if(c<=9){
            for(int i=1;i<=n;i++){
                sum=0;
                d[i][i-1]=0;
                for(int j=i;j<=n;j++){
                    d[i][j]=max(d[i][j-1],a[j]-sum);
                    sum=sum+a[j];
                }
            }
            for(int i=n;i>=1;i--){
                sum=0;
                p[i][i+1]=0;
                for(int j=i;j>=1;j--){
                    p[i][j]=max(p[i][j+1],a[j]-sum);
                    sum=sum+a[j];
                }
                reverse(p[i]+1,p[i]+n+1);
            }
        }
        for(int i=1;i<=n;i++){
            cin>>pos[i];
        }
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            if(c>9 && y<pos[1]){
                int e1=upper_bound(f+1,f+n+1,b)-f-1;
                int e2=upper_bound(pos+1,pos+n+1,y+r)-pos-1;
                cout<<b+s[min(e1,e2)]<<' ';
                continue;
            }
            int ri=upper_bound(pos+1,pos+n+1,y)-pos;
            int le=ri-1;
            int di=1;
            while(r>0){
                if(b<a[le] && b<a[ri]) break;
                if(di==1){
                    int e1=upper_bound(d[ri]+1,d[ri]+n+1,b)-d[ri]-1;
                    int e2=upper_bound(pos+1,pos+n+1,y+r)-pos-1;
                    int e=min(e1,e2);
                    if(e<ri){
                        r-=pos[ri]-y;
                        if(r<0) break;
                        y=pos[ri];
                        di=0;
                    }
                    else{
                        r-=pos[e]-y;
                        if(r<0) break;
                        y=pos[e];
                        b+=s[e]-s[ri-1];
                        di=0;
                        ri=e+1;
                    }
                    if(ri>n) break;
                }else{
                    int e1=upper_bound(p[le]+1,p[le]+n+1,b)-p[le]-1;
                    int e2=lower_bound(pos+1,pos+n+1,y-r)-pos;
                    int e=max(n-e1+1,e2);
                    if(e>le){
                        r-=y-pos[le];
                        if(r<0) break;
                        y=pos[le];
                        di=1;
                    }
                    else{
                        r-=y-pos[e];
                        if(r<0) break;
                        y=pos[e];
                        b+=s[le]-s[e-1];
                        di=1;
                        le=e-1;
                    }
                    if(le<1) break;
                }
            }
            cout<<b;
            if(q>0) cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
