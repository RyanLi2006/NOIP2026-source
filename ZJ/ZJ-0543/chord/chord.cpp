#include<bits/stdc++.h>
#define ll long long
using namespace std;

int c, t;
ll pos, d, l, r, a, b;
vector<int> arr;

int gcd (int x, int y) 
{
	if (x<y) swap(x,y);
	return x%y==0?y:gcd(y,x%y);
}
bool chk (int x) {
	if (x==1) return false;
	for (int i=2;i*i<=x;i++)
		if (x%i==0) return false;
	return true;
}

int main ()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios :: sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while (t--) {
		arr.clear();
		cin>>a>>b;
		if (a<b) swap(a,b);
		if (a==b||b==1) {
			cout<<a<<'\n';
			continue;
		}
		if (b+1==a) {
			cout<<a*b<<'\n';
			continue;
		}
		d = a-b;
		if (d==b) {
			cout<<a<<'\n';
			continue;
		}
		for (int i=1;i*i<=d;i++) {
			if (d%i==0) {
				arr.push_back(i);
				arr.push_back(d/i);
			}
		}
		arr.push_back(d);
		if (chk(d)&&d>b) {
			a+=(d-b);
			cout<<a<<'\n';
		}
		else if (!chk(d)&&d>b) {
			sort(arr.begin(),arr.end());
			pos = lower_bound(arr.begin(),arr.end(),b)-arr.begin();
//			cout<<arr[pos]<<'\n';
			cout<<(a-b+arr[pos])<<'\n';
		}
		else if (d<b) {
			int ttt;
			l = 1;r = 1e9;
//			cout<<d<<' '<<b<<"\n";
			while (l<=r) {
				int mid = l+r>>1;
				if (b<=mid*d) {
					ttt = mid;
					r = mid-1;
				}
				else l = mid+1;
//				cout<<mid<<"!\n";
			}
			cout<<(a+ttt*d-b)*(ttt*d)/gcd(a+ttt*d-b,ttt*d)<<'\n';
		}
	}

	return 0;
}