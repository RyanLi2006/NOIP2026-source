#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N],x[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//1:30t1	
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		//可能可以扫描线优化？？ 
		//显然可以击败的是一个区间(有用 
		//好像没什么用 
		//需要预处理，but how?
		 
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			int r=lower_bound(x+1,x+n+1,y)-x;
			int l=upper_bound(x+1,x+n+1,y)-x-1;
			//cout<<l<<" "<<r<<"\n";
			int f=0;
			int tim=0;bool is=0;
			while(tim<=t){
				if(f==0){
					if(r>n)break;
					if(a[r]<=b){
						is=0;
						tim+=x[r]-y,y=x[r];
						if(tim>t)break;
						b+=a[r++];
					}
					else{
						if(is==1)break;
						f=1,tim+=x[r]-x[l]+x[r]-y;
						is=1;
					}
				}else{
					if(l<1)break;
					if(a[l]<=b){
						is=0;
						tim+=y-x[l],y=x[l];
						if(tim>t)break;
						b+=a[l--];
					}
					else{
						if(is==1)break;
						f=0,tim+=x[r]-x[l]+y-x[l];
						is=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	
	return 0;
}
