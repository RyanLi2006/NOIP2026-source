#include<bits/stdc++.h>
using namespace std;
const int Nax = 6e5+5;
int c,T;
int N,Q;
long long A[Nax+5];
long long X[Nax+5];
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
            b += A[at];
            if(to == 1)
            {
                r++;
                t -= (X[r]-X[at]);
                at++;
            }
            else if(to == -1)
            {
                l--;
                t -= (X[at]-X[l]);
                at--;
            }
        }
        else
        {
            to = -to;
            if(to == 1) at = r;
            else at = l;
            t -= (X[r]-X[l]);
            cnt++;
            if(cnt > 4) break;
        }
        if(at < 1 || at > N) break;
    }
    return b;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&N,&Q);
        for(int i = 1;i <= N;i++) scanf("%lld",A+i);
        for(int i = 1;i <= N;i++) scanf("%lld",X+i);
        while(Q--)
        {
            long long b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            printf("%lld ",Solve(b,y,r));
        }
        printf("\n");
	}
	return 0;
}