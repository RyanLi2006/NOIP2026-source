#include <bits/stdc++.h>
using namespace std;

long long primes[5000];
int prinum = 0;
long long c, t, a, b;

bool checkprime(int num)
{
    if(num <= 1) return false;
    for(int i = 1; i <= prinum && primes[i] * primes[i] <= num; i++)
    {
        if(num % primes[i] == 0) return false;
    }
    return true;
}

void addprime()
{
    int l = primes[prinum] + 1;
    while(!checkprime(l)) l++;
    primes[++prinum] = l;
}

long long bst = (1ll << 60);
void rec(const int com[], const int cnt[], int dep, long long pre, long long bnd)
{
    if(com[dep] == 0) return;
    for(int i = 0; i <= cnt[dep]; i++)
    {
        rec(com, cnt, dep + 1, pre, bnd);
        bst = (pre >= bnd) ? pre : bst;
        pre *= com[dep];
        if(pre >= bst) break;
    }
}

int cm[20], cn[20];

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);

	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	primes[1] = 2;
	primes[2] = 3;
	primes[3] = 5;
	prinum = 3;

    cin >> c >> t;
    while(t--)
    {
        long long ans = (1 << 30);
        cin >> a >> b;

        if(a > b) swap(a, b);
        long long del = b - a, tmp = del;

        if(a == b) { cout << a << '\n'; continue; }
        if(a >= del)
        {
            long long ansa = (a + del - 1 - (a - 1) % del) / del;
            cout << del * ansa * (ansa + 1) << '\n';
            continue;
        }

        for(int i = 0; i < 20; i++) cm[i] = cn[i] = 0;
        int ccnt = 0;
        for(int i = 1; i <= prinum && primes[i] * primes[i] <= tmp; i++)
        {
            if(tmp % primes[i] == 0) cm[++ccnt] = primes[i];
            while(tmp % primes[i] == 0) {cn[ccnt]++; tmp /= primes[i];}
        }

        if(tmp != 1) {cm[++ccnt] = tmp; cn[ccnt] = 1; }
        bst = 1ll << 60;

        rec(cm, cn, 1, 1, a);
        cout << bst + del << '\n';
    }

	return 0;
}
