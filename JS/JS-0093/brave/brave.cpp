#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 600010
int C,T,n,q,a[N],s[N],x[N],st[N],top,fl[N][20],fr[N][20],gl[N][20],gr[N][20];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    x[0]=-1e18;for(int i=1;i<=n;i++)cin>>x[i];x[n+1]=1e18;
    top=0;
    for(int i=1;i<=n;i++){
        while(top&&a[st[top]]<=a[i])top--;
        fl[i][0]=st[top];gl[i][0]=a[st[top]]-(s[i]-s[st[top]]);
        st[++top]=i;
    }
    top=0;
    for(int i=n;i>=1;i--){
        while(top&&a[st[top]]<=a[i])top--;
        fr[i][0]=st[top];
        if(st[top])gr[i][0]=a[st[top]]-(s[st[top]-1]-s[i-1]);
        else gr[i][0]=0;
        st[++top]=i;
    }
    for(int j=1;j<=19;j++)
        for(int i=1;i<=n;i++){
            fl[i][j]=fl[fl[i][j-1]][j-1];
            if(fl[i][j])gl[i][j]=max(gl[i][j-1],gl[fl[i][j-1]][j-1]-(s[i]-s[fl[i][j-1]]));
            else gl[i][j]=0;
            fr[i][j]=fr[fr[i][j-1]][j-1];
            gr[i][j]=max(gr[i][j-1],gr[fr[i][j-1]][j-1]-(s[fr[i][j-1]-1]-s[i-1]));
        }
    /*for(int i=1;i<=n;i++){
        for(int j=0;j<=3;j++)cout<<fl[i][j]<<' '<<fr[i][j]<<'\n';
        cout<<'\n';
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=3;j++)cout<<gl[i][j]<<' '<<gr[i][j]<<'\n';
        cout<<'\n';
    }*/
    while(q--){
        int b,y,r;cin>>b>>y>>r;
        int R=upper_bound(x+1,x+n+2,y)-x,L=R-1;
        bool ok=0;
        while(r>=0){
            if(b<a[R]&&b<a[L]){cout<<b;if(q)cout<<' ';ok=1;break;}
            r-=x[R]-y;
            if(r<0){cout<<b;if(q)cout<<' ';ok=1;break;}
            int np=R,nb=b;
            if(b>=a[R]){
                for(int j=log2(n-R+2);j>=0;j--)
                    if(fr[np][j]&&nb>=gr[np][j])
                        nb+=s[fr[np][j]-1]-s[np-1],np=fr[np][j];
                if(!fr[np][0])nb+=s[n]-s[np-1],np=n+1;
                else nb+=s[fr[np][0]-1]-s[np-1],np=fr[np][0];
            }
            if(x[np]-x[R]>r){
                int o=upper_bound(x+1,x+n+2,x[R]+r)-x;
                cout<<b+s[o-1]-s[R-1];if(q)cout<<' ';
                ok=1;break;
            }
            r-=(x[np]-x[R])*2+x[R]-x[L];
            if(r<0){cout<<nb;if(q)cout<<' ';ok=1;break;}
            R=np,np=L,b=nb;
            if(b>=a[L]){
                for(int j=log2(L+1);j>=0;j--)
                    if(fl[np][j]&&nb>=gl[np][j])
                        nb+=s[np]-s[fl[np][j]],np=fl[np][j];
                nb+=s[np]-s[fl[np][0]],np=fl[np][0];
            }
            if(x[L]-x[np]>r){
                int o=lower_bound(x+1,x+n+2,x[L]-r)-x;
                cout<<b+s[L]-s[o-1];if(q)cout<<' ';
                ok=1;break;
            }
            r-=x[L]-x[np],y=x[np],L=np,b=nb;
        }
        if(!ok){cout<<b;if(q)cout<<' ';}
    }
    cout<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;while(T--)solve();
    return 0;
}/*6 1
11 18 3 30 5 12
-102 -94 -79 -70 -57 -49
8 -54 659*/
