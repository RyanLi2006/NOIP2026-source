#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,M=1e16;
int C,T,n,m,a[N],b,y,r,x[N],s[N],c[N],d[N],st_1[N][30],st_2[N][30];
int get_pos_1(int p,int k){
    for(int j=20;j>=0;j--){
        if(st_1[p][j]<=k){
            p+=(1ll<<j);
            if(p>n)return n+1;
        }
    }return p;
}
int get_pos_2(int p,int k){
    for(int j=20;j>=0;j--){
        if(st_2[p][j]<=k){
            p-=(1ll<<j);
            if(p<=0)return 0;
        }
    }return p;
}
void solve(){
    cin>>b>>y>>r;
    int sum=0,num=0,ans=0;
    int pos=upper_bound(x+1,x+n+1,y)-x-1;
    int L=pos,R=pos+1;
    if(pos>=n){
        cout<<b<<" ";
        return;
    }
    r+=y-x[pos];
    while(1){
        num++;
        if(num&1){
            int p=get_pos_1(pos+1,b-s[pos]);

            if(num>1&&p==R)break;
            if(sum+x[p]-x[pos]<=r){
                sum+=x[p]-x[pos];
                pos=R=p;
            }else{
                int p=upper_bound(x+1,x+n+1,x[pos]+r-sum)-x-1;
                if(p>=R)ans+=s[p]-s[R-1];
                break;
            }
        }else{
            int p=get_pos_2(pos-1,b+s[pos-1]);

            if(p==L)break;
            if(sum+x[pos]-x[p]<=r){
                sum+=x[pos]-x[p];
                pos=L=p;
            }else{
                int p=lower_bound(x+1,x+n+1,x[pos]-r+sum)-x;
                //cout<<p<<" ";
                if(p<=L)ans+=s[L]-s[p-1];
                break;
            }
        }

    }
    ans+=b+s[R-1]-s[L];
    cout<<ans<<" ";
}
void init(){

    for(int i=1;i<=n;i++){
        st_1[i][0]=c[i];
        st_2[i][0]=d[i];
    }
    for(int j=1;j<=20;j++){
        st_1[n+1][j-1]=0;
        for(int i=n;i;i--){
            st_1[i][j]=max(st_1[i][j-1],st_1[min(n+1,i+(1ll<<(j-1)))][j-1]);
        }for(int i=1;i<=n;i++){
            st_2[i][j]=max(st_2[i][j-1],st_2[max(0ll,i-(1ll<<(j-1)))][j-1]);
        }
    }

}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
            c[i]=a[i]-s[i-1];
            d[i]=a[i]+s[i];
        }
        init();
        for(int i=1;i<=n;i++)cin>>x[i];
        x[0]=-M;
        x[n+1]=M;
        while(m--)solve();
        cout<<"\n";
    }return 0;
}
/*
0 1
5 1
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
3 -499999999 3500000000
*/
