#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int c,t,n,q,stk[N],top,x[N],cnt[2][N],pt[2][N][35];
ll a[N],sum[2][N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        top=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[0][i]=sum[0][i-1]+a[i];
            while(top&&sum[0][stk[top]]+a[stk[top]]<=sum[0][i]+a[i]) top--;
            top++,stk[top]=i;
            cnt[0][i]=top;
            for(int j=1;j<=top;j++) pt[0][i][j]=stk[j];
            pt[0][i][0]=1;
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        top=0;
        sum[1][n+1]=0;
        for(int i=n;i>=1;i--){
            sum[1][i]=sum[1][i+1]+a[i];
            while(top&&sum[1][stk[top]]+a[stk[top]]<=sum[1][i]+a[i]) top--;
            top++,stk[top]=i;
            cnt[1][i]=top;
            for(int j=1;j<=top;j++) pt[1][i][j]=stk[j];
            pt[1][i][0]=n;
        }
        cnt[0][0]=cnt[1][n+1]=0;
        while(q--){
            ll b; int y; ll r; cin>>b>>y>>r;
            int pos=lower_bound(x+1,x+n+1,y)-x,pl=cnt[0][pos-1],pr=cnt[1][pos],o=1,w=0;
            if(pos==n+1){
                cout<<b<<" ";
                continue;
            }
            ll now=0,zl=y,zr=y,lid=pos-1,rid=pos;
            while(now<=r&&w<2){
                if(pl==-1||pr==-1) break;
                if(o){
                    if(rid==n+1) break;
                    int z=pt[1][pos][pr];
                    if(now+x[z]-zr>r){
                        int p=upper_bound(x+rid,x+z+1,zr+r-now)-x-1;
                        b+=sum[1][rid]-sum[1][p+1];
                        break;
                    }
                    now+=x[z]-zr;
                    b+=sum[1][rid]-sum[1][z];
                    zr=x[z];
                    rid=z;
                    if(b<a[z]){
                        o^=1;
                        now+=zr-zl;
                        w++;
                        continue;
                    }
                    b+=a[z],pr--;
                    w=0;
                    rid=z+1;
                }
                else{
                    if(!lid) break;
                    int z=pt[0][pos-1][pl];
                    if(now+zl-x[z]>r){
                        int p=lower_bound(x+z+1,x+lid+1,zl-(r-now))-x;
                        b+=sum[0][lid]-sum[0][p-1];
                        break;
                    }
                    now+=zl-x[z];
                    b+=sum[0][lid]-sum[0][z];
                    zl=x[z];
                    lid=z;
                    if(b<a[z]){
                        o^=1;
                        now+=zr-zl;
                        w++;
                        continue;
                    }
                    b+=a[z],pl--;
                    w=0;
                    lid=z-1;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}