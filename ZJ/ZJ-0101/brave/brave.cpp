#include<bits/stdc++.h>
using namespace std; 
const int N(5e5+5);
int C,T;
int n,q;
struct node
{
	int a,x;
}mowu[N];
bool cmp(node x,node y)
{
	return x.x < y.x;
}
void subtask_baoli()
{
	for(cin >> T;T;--T)
	{
		cin >> n >> q;
		for(int i(1);i <= n;++i) cin >> mowu[i].a;
		for(int i(1);i <= n;++i) cin >> mowu[i].x;
		sort(mowu+1,mowu+1+n,cmp);
		mowu[n+1].x = 1e9+1;
		mowu[0].x = -1e9-1;
		int y;
		long long b,r;
		for(int i(1);i <= q;++i)
		{
			cin >> b >> y >> r;
			int pos1,pos2,op;
			int L(1),R(n+1),mid;
			while(L < R)
			{
				mid = L+R>>1;
				if(mowu[mid].x < y) L = mid+1;
				else R = mid;
			}
			pos1 = L-1;
			pos2 = L;
			op = 0;
			int now(y);
			while(1)
			{
				if(r < 0) break;
				if(op == 0 and pos2 == n+1) break;
				if(op == 1 and pos1 == 0) break;
				if(op == 0)
				{
					if(mowu[pos2].x-now > r) break;
					if(mowu[pos2].a <= b)
					{
						b += mowu[pos2].a;
						r -= mowu[pos2].x-now;
						now = mowu[pos2].x;
						++pos2;
					}
					else
					{
						r -= 1ll*mowu[pos2].x*2-now-y;
						now = y;
						if(r < 0) break;
						if(mowu[pos1].a > b) break;
						op = 1;
					}
				}
				else
				{
					if(now-mowu[pos1].x > r) break;
					if(mowu[pos1].a <= b)
					{
						b += mowu[pos1].a;
						r -= now-mowu[pos1].x;
						now = mowu[pos1].x;
						--pos1;
					}
					else
					{
						r -= 1ll*now+y-mowu[pos1].x*2;
						now = y;
						if(r < 0) break;
						if(mowu[pos2].a > b) break;
						op = 0;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> C;
	subtask_baoli();
	return 0;
}
