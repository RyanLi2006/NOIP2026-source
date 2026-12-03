#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,q,n,b,y,r,l,a[500005],x[500005],nb,ny,to,v[5000005],m,c,T;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		
		for(int i=1;i<=n;i++){
			cin>>a[i];
			v[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>t;
			r=upper_bound(x+1,x+n+1,y)-x;
			l=r-1;
			nb=b,m=r,ny=y;
			to=1;
			while(l>=0&&r<=n&&t>0){
				t-=abs(x[m]-ny);
				if(t<0)
				break;
				
				ny=x[m];
				if(a[m]<=nb){
					 nb+=a[m];
				}
				else{
					if(to==1)
					to=-1;
					else
					to=1;
					if(v[m])
					break;
					v[m]=1;
				}
				if(to==1){
					if(m==r)
					r++;
					m=r;
				}
				else{
					if(m==l)
					l--;
					m=l;
				}
			}
			cout<<nb<<" ";
		} 
		cout<<endl;
	}
	
	return 0;
}

