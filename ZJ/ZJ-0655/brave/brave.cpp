#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,y;
long long b,r;
vector<pair<int,int> >s;
long long ans;
void solve(){
	int h,t,f=1;
	if(y<s[0].second){
		for(int i=0;i<n;i++){
			if(r>=s[i].second-y&&b>=s[i].first){
				r=r-s[i].second+y;
				b=b+s[i].first;
				y=s[i].second;
			}
			else{
				cout<<b<<' ';
				return;
			}
		}
		cout<<b<<' ';
		return;
	}
	if(y>s[n-1].second){
		cout<<b<<' ';
		return;
	}
	for(int i=1;i<n;i++){
		if(y<s[i].second){
			h=i-1;t=i;
			break;
		}
	}
	while(1){
		if(b<s[t].first&&b<s[h].first){
			cout<<b<<' ';
			return;
		}
		if(f==1){
			if(r>=s[t].second-y){
				r=r-s[t].second+y;
				y=s[t].second;
				if(b>=s[t].first){
					b=b+s[t].first;
					t++;
					if(t==n){
						cout<<b<<' ';
						return;
					}
				}
				else{
					f=-1;
				}
			}
			else{
				cout<<b<<' ';
				return;
			}
		}
		else{
			if(r>=y-s[h].second){
				r=r-y+s[h].second;
				y=s[h].second;
				if(b>=s[h].first){
					b=b+s[h].first;
					h--;
					if(h==-1){
						cout<<b<<' ';
						return;
					}
				}
				else{
					f=1;
				}
			}
			else{
				cout<<b<<' ';
				return;
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		s.clear();
		for(int i=0;i<n;i++){
			int x;
			cin>>x;
			s.push_back({x,0});
		}
		for(int i=0;i<n;i++){
			int x;
			cin>>x;
			s[i].second=x;
		}
		ans=0;
		while(q--){
			cin>>b>>y>>r;
		//	if((c==18||c==19)&&ans){
				
		//	}
			solve();
		//	if((c==18||c==19)&&ans==0){
		//		ans=b;
		//	}
		}
		cout<<endl;
	}
	return 0;
}