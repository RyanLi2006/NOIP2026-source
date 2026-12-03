#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=1000000007;

int c,t;
ll n, p, a[5010], b[5010];
ll cnt[250010];
ll power[250010];
bool fix[5010];
set<unsigned long long> rep;

void dfs(int x) {
    if (x==n+1) {
        for (int i=1; i<=n; ++i) {
            if (b[i]==0&&a[i]!=0)
                return;
            if (!fix[i]) {
                if (b[i]<i) {
                    for (int j=b[i]; j<i; ++j) {
                        if (fix[j]||b[j]>=i)
                            return;
                    }
                } else if (b[i]>i) {
                    for (int j=i+1; j<=b[i]; ++j) {
                        if (fix[j]||b[j]<=i)
                            return;
                    }
                }
            } else {
                for (int j=1; j<=n; ++j) {
                    if (!fix[j]&&b[j]==i)
                        return;
                }
            }
        }
        unsigned long long hsh=0;
        for (int i=1; i<=n; ++i)
            hsh=hsh*13331+b[i];
        if (rep.count(hsh))
            return;
        rep.insert(hsh);
        int sum=0;
        for (int i=1; i<=n; ++i)
            sum+=b[i];
        ++cnt[sum];
        //cout<<"TEST:";
        //for (int i=1; i<=n; ++i)
		//	cout<<b[i]<<" ";
		//cout<<endl;
        return;
    }
    for (int i=0; i<=n; ++i) {
        b[x]=i;
        if (i==a[x]&&i) {
            dfs(x+1);
            fix[x]=true;
            dfs(x+1);
            fix[x]=false;
        } else if (i==0&&a[x]==0) {
            fix[x]=true;
            dfs(x+1);
            fix[x]=false;
        } else {
            dfs(x+1);
        }
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    scanf("%d%d", &c, &t);
    while (t--) {
        scanf("%lld%lld", &n, &p);
        for (int i=1; i<=n; ++i)
            scanf("%lld", a+i);
        power[0]=1;
        for (int i=1; i<=n*n; ++i)
            power[i]=power[i-1]*p%MOD;
        dfs(1);
        rep.clear();
        ll ans=0;
        for (int i=0; i<=n*n; ++i)
            ans=(ans+cnt[i]*power[i])%MOD;
        printf("%lld\n", ans);
        memset(cnt, 0, sizeof(cnt));
    }

    return 0;
}
