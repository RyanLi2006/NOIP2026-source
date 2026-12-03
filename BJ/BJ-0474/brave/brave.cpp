#include<iostream>
#include<algorithm>
//#include<ctime>
using namespace std;
const int maxn=505000;
int c,T,n,q,a[maxn],x[maxn];long long b,y,t;
long long s[maxn];
int le[maxn][34],ri[maxn][34];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    //clock_t st=clock();
    cin>>c>>T;
while(T--){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int j=0;j<=30;j++){
        ri[n][j]=a[n]>(1<<j)?n:n+1;
        for(int i=n-1;i;i--)ri[i][j]=a[i]>(1<<j)?i:ri[i+1][j];
        le[1][j]=a[1]>(1<<j)?1:0;
        for(int i=2;i<=n;i++)le[i][j]=a[i]>(1<<j)?i:le[i-1][j];
    }
    while(q--){
        cin>>b>>y>>t;
        int r=lower_bound(x+1,x+n+1,y)-x,l=r-1,flag=2,lg=0;
        while(1){
            if(!flag||t<=0||r==n+1||t<x[r]-y)break;
            while(b>=a[r]){
                flag=2;while(lg<30&&b>=(1<<lg+1))++lg;
                int u=max(r,ri[r][lg]-1);
                if(t>=x[u]-y){
                    t-=x[u]-y,y=x[u],b+=s[u]-s[r-1],r=u+1;
                    if(r==n+1){flag=1;break;}
                }
                else{
                    int uu=upper_bound(x+1,x+n+1,y+t)-x-1;
                    b+=s[uu]-s[r-1];t=0;break;
                }
            }
            t-=x[r]-y,y=x[r],--flag;
            if(!flag||t<=0||l==0||t<y-x[l])break;
            while(b>=a[l]){
                flag=2;while(lg<30&&b>=(1<<lg+1))++lg;
                int u=min(l,le[l][lg]+1);
                if(t>=y-x[u]){
                    t-=y-x[u],y=x[u],b+=s[l]-s[u-1],l=u-1;
                    if(l==0){flag=1;break;}
                }
                else{
                    int uu=lower_bound(x+1,x+n+1,y-t)-x;
                    b+=s[l]-s[uu-1];t=0;break;
                }
            }
            t-=y-x[l],y=x[l],--flag;
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
    //clock_t en=clock();
    //cout<<(en-st)*1.0/CLOCKS_PER_SEC;
    return 0;
}