#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define pr(x) pair<x,x>
#define up(i,j,k,l) for(int i=j;i<=k;i+=l)
#define down(i,j,k,l) for(int i=j;i>=k;i-=l)
using namespace std;
ll a,ta,b,tb,c,add;
vector<ll> yz;
ll ans;
void solve()
{
	cin>>a>>b;
	if(a>b){
		swap(a,b);
	}
	ta=a;
	tb=b;
	c=b-a;
	if(c>=a){
		yz.clear();
		for(ll i=1;i*i<=c;i++){
			if(c%i==0){
				yz.push_back(i);
				if(i*i!=c){
					yz.push_back(c/i);
				}
			}
		}
		sort(yz.begin(),yz.end());
		add=lower_bound(yz.begin(),yz.end(),a)-yz.begin();
		add=yz[add];
		add-=a;
		a+=add;
		b+=add;		
	}
	ans=a/__gcd(a,b)*b;
	down(i,c,c-1e5,1){
		ans=min(ans,(ta+i)/__gcd(ta+i,tb+i)*(tb+i));
	}
	cout<<ans<<endl;
	return;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,_=1;
	cin>>cid>>_;
	up(i,1,_,1){
		solve();
	}
	return 0;
}

