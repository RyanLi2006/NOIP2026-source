#include<bits/stdc++.h>
using namespace std;
constexpr int N=5e5+5;
int c,t,n,q,a[N],x[N],b[N],y[N];
long long lim[N],d[N],s[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		bool f3=1;
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>lim[i];
			if(y[i]>x[1])f3=0;
		}
		if(1LL*n*q>1e8&&f3){
			for(int i=1;i<=n;i++){
				s[i]=s[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				d[i]=max(d[i-1],a[i]-s[i-1]);
			}
			for(int i=1;i<=q;i++){
				int p1=upper_bound(x+1,x+n+1,lim[i]+y[i])-x;
				int p2=upper_bound(d+1,d+n+1,b[i])-d;
				cout<<b[i]+s[min(p1,p2)-1]<<" ";
			}
			cout<<"\n";
			continue;
		}
		// X X XXX
		for(int i=1;i<=q;i++){
			int p=lower_bound(x+1,x+n+1,y[i])-x;
			if(p>n){
				cout<<b[i]<<" ";
				continue;
			}
			int l,r;
			long long tim=x[p]-y[i],dis=0,now=b[i];
			bool f=1;
			if(tim>lim[i]){
				cout<<b[i]<<" ";
				continue;
			}
			if(now>=a[p]){
				l=r=p;
				now+=a[p];
			}else{
				l=p,r=p-1;
				f=!f;
			}
			while(1){
//				cout<<l<<" "<<r<<" "<<tim<<" "<<dis<<" "<<now<<"\n";
				if(f){
					tim+=x[r+1]-x[r];
					if(r==n||tim>lim[i])break;
					if(now>=a[r+1]){
						if(l!=r+1)dis+=x[r+1]-x[r];
						now+=a[++r];
					}
					else{
						f=!f;
						tim+=dis+x[r+1]-x[r];
						if(l>1&&now<a[l-1]){
							break;
						}
					}
				}else{
					tim+=x[l]-x[l-1];
					if(l==1||tim>lim[i])break;
					if(now>=a[l-1]){
						if(l-1!=r)dis+=x[l]-x[l-1];
						now+=a[--l];
					}
					else{
						f=!f;
						tim+=dis+x[l]-x[l-1];
						if(r<n&&now<a[r+1]){
							break;
						}
					}
				}
			}
			cout<<now<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
2 1
1 2
0 1
1 -1 1000

*/
