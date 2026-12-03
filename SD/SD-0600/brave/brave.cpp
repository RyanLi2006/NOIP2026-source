#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int a[200010],x[200010],all[200010];
void solve(){
	int n,q,al=0,ed;
	cin>>n>>q;
	fill(all+1,all+1+n,0);
	for(int i=1;i<=n;i++) cin>>a[i];
	al+=a[1];
	for(int i=2;i<=n;i++){
		if(al<a[i]){
			ed=i;
			break;
		}
		else al+=a[i];
	}
	for(int i=1;i<=n;i++) cin>>x[i],all[i]=all[i-1]+x[i];
	if(C>=15 and C<=17){
		while(q--){
			int s,pos,tim;
			cin>>s>>pos>>tim;
			auto it1=lower_bound(all+1,all+1+n,tim)-all;
			it1--;
			cout<<min(ed,it1)<<" ";
		}
		cout<<"\n";
		return;
	}
	while(q--){
		int R=0,L=0;
		int tot=0;
		int sum,pos,tim;
		cin>>sum>>pos>>tim;
		auto it=lower_bound(x+1,x+1+n,pos)-x;
//		cout<<it<<"\n";
		if(it==n+1){
			cout<<sum<<" ";
			continue;
		}
//		if(!q) cout<<"!"<<sum<<"!";
		for(int i=it;i<=n;i++){
//			if(!q) cout<<i<<"@@";
			int w=x[i]-pos;
			pos=x[i];
			tot+=w;
//			if(!q) cout<<"!!"<<tot<<"!! ";
			if(tot<=tim){
				if(sum>=a[i]) sum+=a[i];
				else{
					R=i;
					break;
				}
			}
			else break;
		}
		if(R)
		for(int i=it-1;i;i--){
			int w=pos-x[i];
			pos=x[i];
			tot+=w;
			if(tot<=tim){
				if(sum>=a[i]) sum+=a[i];
				else{
					L=i;
					break;
				}
			}
			else break;
		}
		if(L and R){
//			cout<<L<<" "<<R<<"\n";
			while(sum>=a[R]){
				if(tot>tim) break;
				while(R<=n and sum>=a[R] and tot+x[R]-pos<=tim){
					sum+=a[R];
					tot+=x[R]-pos;
					R++;
				}
				if(sum<a[L]) break;
				while(L and sum>=a[L] and tot+pos-x[L]<=tim){
					sum+=a[L];
					tot+=pos-x[L];
					L--; 
				}
			}
			
		}
		cout<<sum<<" ";
	}
	cout<<"\n";
}
/*
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659
*/
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
} 
