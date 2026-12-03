#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,p=1e9+7;
int C,t;
int n,q;
int a[N];
int f[N];
int mi[N];
int tmp;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    mi[0]=1;
    cin>>C>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            mi[i]=mi[i-1]*q%p;
            //cout<<mi[i]<<' ';
        }//cout<<'\n';
        f[0]=1;
        a[0]=-1;
        for(int i=1;i<=n;i++){
            f[i]=0;
            if(a[i]>i)f[i]=(f[i]+f[i-1]*mi[a[i]]%p)%p;
            else if(a[i]!=a[i-1]&&i-a[i]>=1)f[i]=(f[i]+f[i-1]*mi[a[i]]%p)%p;
            for(int j=1;j<=i;j++){
                tmp=1;
                for(int k=1;k<=i-j+1;k++)tmp=tmp*mi[j]%p;
                for(int k=j;k>=1;k--){
                    f[i]=(f[i]+f[k-1]*tmp)%p;
                    tmp=tmp*mi[j]%p;
                }
                //cout<<f[i]<<' ';
            }
            //cout<<'\n';
            //cout<<f[i]<<' ';
        }
        cout<<f[n]<<'\n';
        //cout<<'\n';
    }
}
