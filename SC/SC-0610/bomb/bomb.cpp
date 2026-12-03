#include<bits/stdc++.h>

using namespace std;

const int Nax = 6e5+5,Lax = 20;

int c,T;

int N,Q;

long long A[Nax+5];

long long X[Nax+5];

long long S[Nax+5];

long long STads[Lax+5][Nax+5];

long long STaas[Lax+5][Nax+5];

int Log[Nax+5];

long long Max(int l,int r,long long ST[][Nax+5])

{

	int len = r-l+1;

	int lglen = Log[len];

	return max(ST[lglen][l],ST[lglen][r-(1<<lglen)+1]);

}

int BinR(int x,long long t,long long val)//找打得到的位置

{

	int l = x,r = N;

	while(r-l >= 2)

	{

		int mid = (l+r)>>1;

		if(Max(x,mid,STads) > val || X[mid]-X[x] > t) r = mid-1;

		else l = mid;

	}

	if(Max(x,r,STads) <= val && X[r]-X[x] <= t) return r;

	return l;

}

int BinL(int x,long long t,long long val)//找打得到的位置

{

	int l = 1,r = x;

	while(r-l >= 2)

	{

		int mid = (l+r)>>1;

		if(Max(mid,x,STaas) > val || X[x]-X[mid] > t) l = mid+1;

		else r = mid;

	}

	// cout << l << ' ' << x << ' ' << Max(l,x,STaas) << ' ' << val << endl;

	if(Max(l,x,STaas) <= val && X[x]-X[l] <= t) return l;

	return r;

}

long long Solve(long long b,long long y,long long t)

{

	int to = 1,at;

	int r = lower_bound(X+1,X+N+1,y)-X;

	if(r > N) return b;

	int l = r-1;

	if(X[r]-y > t) return b;

	else

	{

		at = r;

		t -= X[r]-y;

	}

	int cnt = 0;

	while(t >= 0)

	{

        // cout << at << ' ' << b << ' ' << t << ' ' << l << ' ' << r << endl;

		if(b >= A[at])

		{

			cnt = 0;

			if(to == 1)

			{

				int pos = BinR(at,t,b-S[at-1]);

				b += S[pos]-S[at-1];

				t -= X[pos+1]-X[at];

				at = r = pos+1;

			}

			else if(to == -1)

			{

				int pos = BinL(at,t,b+S[at]);

				// cout << pos << endl;

				b += S[at]-S[pos-1];

				t -= X[at]-X[pos-1];

				at = l = pos-1;

			}

		}

		else

		{

			to = -to;

			if(to == 1) at = r;

			else at = l;

			t -= (X[r]-X[l]);

			cnt++;

		}

        // cout << at << ' ' << b << ' ' << t << ' ' << l << ' ' << r << endl;

		if(cnt > 4) break;

		if(at < 1 || at > N) break;

	}

	return b;

}

int main()

{

	freopen("brave.in","r",stdin);

	freopen("brave.out","w",stdout);

	scanf("%d%d",&c,&T);

	for(int i = 1;i <= Nax;i++)

	{

		int x = 0;

		while((1<<(x+1)) <= i) x++;

		Log[i] = x;

	}

	while(T--)

	{

		scanf("%d%d",&N,&Q);

		for(int i = 1;i <= N;i++) scanf("%lld",A+i),S[i] = S[i-1]+A[i];

		for(int i = 1;i <= N;i++) STads[0][i] = A[i]-S[i-1];

		for(int i = 1;i <= N;i++) STaas[0][i] = A[i]+S[i];

		for(int i = 1;i <= Lax;i++)

		{

			for(int j = 1;j <= N;j++)

			{

				STads[i][j] = max(STads[i-1][j],STads[i-1][min(j+(1<<i),N)]);

				STaas[i][j] = max(STaas[i-1][j],STaas[i-1][min(j+(1<<i),N)]);

			}

		}

		for(int i = 1;i <= N;i++) scanf("%lld",X+i);

		while(Q--)

		{

			long long b,y,r;

			scanf("%lld%lld%lld",&b,&y,&r);

			printf("%lld ",Solve(b,y,r));

		}

		printf("\n");

		for(int i = 1;i <= N;i++)

			A[i] = X[i] = S[i] = 0;

		for(int i = 1;i <= Lax;i++)

			for(int j = 1;j <= N;j++)

				STaas[i][j] = STads[i][j] = -9e18;

	}

	return 0;

}

