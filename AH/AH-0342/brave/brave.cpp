//线段树+二分？
#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#define int long long
using namespace std;
int c,t;
int n,q,mx,sum;
int x[500005],a[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        mx=0;sum=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            mx=max(mx,a[i]);
            sum+=a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            int atk,y,ti;
            int l,r;
            cin>>atk>>y>>ti;
            int atk2=atk;
            for(int i=1;i<=n;i++){
				if(x[i]>y){
					r=i;
					break;
				}
			}
			l=r-1;
			int Sum=x[r]-y;
			while(Sum<=ti){
				if(x[n]<y)break;
				while(r<=n){
					if(a[r]<=atk&&Sum+x[r+1]-x[r]<=ti){
						r++;
						atk+=a[r-1];
						Sum+=x[r]-x[r-1];
					}else{
						break;
					}
				}
				if(r==n+1)break;
				if(Sum>ti)break;
				Sum+=x[r]-x[l];
				while(l>=1){
					if(a[l]<=atk&&Sum+x[l]-x[l-1]<=ti){
						l--;
						atk+=a[l+1];
						Sum=Sum+x[l+1]-x[l];
					}else{
						break;
					}
				}
				if(Sum>ti)break;
				Sum+=x[r]-x[l];
				if(r==n+1||l==0)break;
				if(atk<a[r]&&atk<a[l])break;
			}
            cout<<atk<<" ";
        }
        cout<<endl;
    }
    return 0;
}
