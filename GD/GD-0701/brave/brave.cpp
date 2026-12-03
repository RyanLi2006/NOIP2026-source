#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N = 5e5 + 9;

ll c,t;
ll n,q;
ll a[N],x[N];
ll b,y,r;

ll L,R;
map<ll,ll> cnt;

void f()
{
	bool op = true;
	ll stack = lower_bound(x + 1,x + 1 + n,y) - x;
	
	L = stack;
	R = stack;
	if(stack <= 0 || stack > n) return ;
	
	while(r - abs(x[stack] - y) >= 0)
	{
		r = r - abs(x[stack] - y);
		y = x[stack];
		
		cnt[stack]++;
		if(b >= a[stack])
		{
			b += a[stack];
		}
		else 
		{
			if(op) --R;
			else ++L;
			op = !op;
		}
		
		if(cnt[L] > 1 && cnt[R] > 1) return;
		
		stack = op? ++R : --L;
		if(stack <= 0 || stack > n) return ;
	}
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin >> c >> t;
	
	while(t--)
	{
		cin >> n >> q;
		for(ll i = 1; i <= n; i++) cin >> a[i];
		for(ll i = 1; i <= n; i++) cin >> x[i];
		
		while(q--)
		{
			cnt.clear();
			cin >> b >> y >> r;
			f();
			cout << b << " ";
		}
		cout << "\n";
	}
	
	return 0;
}

