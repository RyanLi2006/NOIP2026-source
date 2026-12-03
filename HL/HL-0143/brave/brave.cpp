#include<bits/stdc++.h>
using namespace std;
long long c,T;
long long n,q;
struct node{
	long long a,x;
}w[500010];
map<pair<int,int>,int> mp;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 
	freopen("brave.in","r",stdin);
//	system("brave.exe < brave5.in > brave5.out");
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>w[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>w[i].x;
		}
		while(q--){
			long long b,x,t;
			cin>>b>>x>>t;
			int l=1,r=n+1;
			while(l<r){
				int mid=(l+r)/2;
				if(w[mid].x>=x) r=mid;
				else l=mid+1;
			} 
			mp.clear();
			t-=w[r].x-x;
			int id=l;
			l--;
			if(id==n+1){
				cout<<b<<" ";
				continue;
			}
				
			w[n+1].x=1e16;
			w[0].x=-1e16;
			bool op=1;
			while(t>=0){
				if(b>=w[id].a){
					b+=w[id].a;
					if(op==1){
						r++;
						t-=w[r].x-w[id].x;
						id=r;
					} 
					else{
						l--;
						t-=w[id].x-w[l].x;
						id=l;
					}
				}
				else{
					if(op==1){
						t-=w[id].x-w[l].x;
						id=l;
						op=0;
					}
					else{
						t-=w[r].x-w[id].x;
						id=r;
						op=1;
					}
				}
				//	cout<<q<<" "<<t<<" "<<l<<" "<<r<<" "<<b<<" "<<op<<"--\n";
				if(mp[{l,r}]>=2) break;
				mp[{l,r}]++;
			} 
			cout<<b<<" ";
		} 
		cout<<"\n";
	}
	return 0;
} 
