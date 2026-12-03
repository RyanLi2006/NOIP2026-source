#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 5e5+5;
ll c,t,n,q,a[N],b[N];
ll fig[N],xi[N],ti[N];//攻击力，坐标，时间
void in(){
	cin>>n>>q;
	for(ll i = 1;i<=n;i++) cin>>a[i];
	for(ll i = 1;i<=n;i++) cin>>b[i];
	for(ll i = 1;i<=q;i++) cin>>fig[i]>>xi[i]>>ti[i];
}
void solve1(){// O(qn)
	for(ll i = 1;i<=q;i++){
		ll r = upper_bound(b+1,b+n+1,xi[i])-b;
		ll l = r-1;
		bool dir = 1;
		bool flag = 0;//上次是否没有战胜
		while(ti[i]>0){
			//cout<<dir<<" "<<fig[i]<<" "<<xi[i]<<" "<<ti[i]<<'\n';
			if((r == n+1&&dir)||((!dir)&&l == 0)) break;
			if(dir){
				if(b[r]-xi[i]>ti[i]) break;
				ti[i]-=(b[r]-xi[i]);
				xi[i] = b[r];
				if(fig[i]>=a[r]){
					flag = 0;//战胜了
					fig[i]+=a[r];
					r++;
				}
				else{
					if(flag) break;//假如上次也没有战胜
					dir = 0;
					flag = 1;
				}
			}
			else{
				if(xi[i]-b[l]>ti[i]) break;
				ti[i]-=(xi[i]-b[l]);
				xi[i] = b[l];
				if(fig[i]>=a[l]){
					flag = 0;//战胜了
					fig[i]+=a[l];
					l--;
				}
				else{
					if(flag) break;//假如上次也没有战胜
					dir = 1;
					flag = 1;
				}
				
			}
		}
		cout<<fig[i]<<' ';
	}
	cout<<'\n';
}
void solveC()
{
	ll S[N];
	int ans[N];
	pair<ll,int> tmp[N];  
	S[0] = 0;
	for(int i = 1;i<=n;i++){
		S[i] = S[i-1]+a[i];
	}
	for(int i = 1;i<=q;i++){
		tmp[i].first = fig[i];
		tmp[i].second = i;
		ans[i] = n;
	}
	sort(tmp+1,tmp+q+1);
	ll l = 1;
	for(int i = 1;i<=n;i++){
		// a[i]-S[i-1]
		while(tmp[l].first+S[i-1]<a[i]&&l<=q){
			ans[tmp[l].second] = i-1;
			l++;
		}
	}
	for(int i = 1;i<=q;i++){
		ans[i] = min(ans[i],upper_bound(b+1,b+n+1,xi[i]+ti[i])-b-1);
		cout<<S[ans[i]]+fig[i]<<' ';
	}
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		in();
		if(15<=c&&c<=17){
			solveC();
		} 
		else{
			solve1();	
		} 
	}
	return 0;
}
