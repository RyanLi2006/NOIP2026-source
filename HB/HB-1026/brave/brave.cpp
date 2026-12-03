#include <bits/stdc++.h>
using namespace std;
const int N=5E5,Q=5E5;
long long a[N],x[N],f[2][N],b,y,r;
int c,t,n,q;
int main(){
	freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            int b1=0,b2=0;
            int p=0;
            for(int i=1;i<=n;i++)
            if(x[i]>y){
                p=i;
                break;
            }
            for(int i=1;i<=n;i++)
                f[0][i]=i+1;
            for(int i=1;i<=n;i++)
                f[1][i]=i-1;
            while(r>0&&p>0&&p<=n){
                int z=abs(x[p]-y);
                r-=z;
                if(r<0) break;
                y=x[p];
                if(b>=a[p]){
                    b+=a[p];
                    f[0][f[1][p]]=f[0][p];
                    f[1][f[0][p]]=f[1][p];
                }
                else{
                    if(b2==1) break;
                    b1=1-b1,b2=1;
                }
                p=f[b1][p];
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
	return 0;
}
