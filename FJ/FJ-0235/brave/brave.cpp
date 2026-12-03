#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c,T,n,q;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>c>>T;
//	cout<<"const";
	if(c >= 15 and c <= 17){
		while(T--){
			cin>>n>>q;
			vector<pair<ll,ll>> ms(n+1);
			for(ll i = 1;i <= n;i ++){//first:x second:a
				ll t;
				cin>>t;
				ms[i].second = t;
			}for(ll i = 1;i <= n;i ++){
				ll t;
				cin>>t;
				ms[i].first = t;
			}vector<ll> sum(n+1),ans_sum(n+1),r_sum(n+1);
			sum[1] = ms[1].second;
			r_sum[1] = sum[1];
			ans_sum[1] = ms[1].second;
			for(ll i = 2;i <= n;i ++){
				sum[i] = ms[i].second + sum[i-1] - ms[i-1].second*2;
				r_sum[i] = max(r_sum[i-1],sum[i]);
				ans_sum[i] = ans_sum[i-1] + ms[i].second;
			}for(ll i = 1;i <= q;i ++){
				ll b,y,r;
				cin>>b>>y>>r;
				int left = 0,right = n;
				while(right > left){
					int mid = (left+right+1) >> 1;
					if(b >= r_sum[mid] and (ms[mid].first-y) <= r){
						left = mid;
					}else{
						right = mid-1;
					}
				}cout<<ans_sum[left]+b<<" ";
			}cout<<"\n";
		}return 0;
	}
	while(T --){
		cin>>n>>q;
//		cout<<"const";
		vector<pair<ll,ll>> ms(n+1);
		for(ll i = 1;i <= n;i ++){//first:x second:a
			ll t;
			cin>>t;
			ms[i].second = t;
		}for(ll i = 1;i <= n;i ++){
			ll t;
			cin>>t;
			ms[i].first = t;
		
		}
//		cout<<"const";
		ll left_sum=0,right_sum=0;
		for(ll i = 1;i <= q;i ++){
			ll b,y,r;
			cin>>b>>y>>r;
			stack<pair<ll,ll>> left;
			queue<pair<ll,ll>> right;
			for(ll j = 1;j <= n;j ++){
				if(ms[j].first < y){
//					cout<<"l"<<j<<" ";
					left_sum += ms[j].second;
					left.push(ms[j]);
				}else{
					right.push(ms[j]);
//					cout<<"r"<<j<<" ";
					right_sum += ms[j].second;
				}
			}
			bool dir = 1,turn = 0;
			while(r >= 0){
//				cout<<dir<<" "<<r<<endl;
//				cout<<b<<" ";
                if(c >= 10 and c <= 12 and b >= 30){
                	if(dir){
                		b += right_sum;
                		break;
					}else{
						b += left_sum;
						break;
					}
				}
				if(dir and right.empty()){
					break;
				}if(!dir and left.empty()){
					break;
				}
				if(dir == 1){//+
					pair<ll,ll> x = right.front();
//					cout<<x.first<<" "<<x.second<<endl;
//					cout<<y<<endl;
					r -= (x.first - y);
					y = x.first;
					if(r < 0)break;
					if(b >= x.second){
						right_sum -= x.second;
						b += x.second;
						right.pop();
						turn = 0;
					}
					else{
						if(turn == 1)break;
						else{
							turn = 1;
							dir = 0;
						}
					}
				}
				else{//-
					pair<ll,ll> x = left.top();
					r -= (y-x.first);
					y = x.first;
					if(r < 0)break;
					if(b >= x.second){
						left_sum -= x.second;
						b += x.second;
						left.pop();
						turn = 0;
					}
					else{
						if(turn == 1)break;
						else{
							turn = 1;
							dir = 1;
						}
					}
				}
			}
			cout<<b<<" ";
		}cout<<"\n";
	};
	
	return 0;
}
