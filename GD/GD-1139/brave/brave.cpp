#include<bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 5e5 + 10;
const int inf = 1e18;
struct Segment
{
    #define ls p << 1
    #define rs p << 1 | 1
    struct node{int p,l,r;};
    int tr[maxn << 2];vector<node> vec;
    void pushup(int p){tr[p] = max(tr[ls],tr[rs]);}
    void update(int p,int l,int r,int pos,int val){if(l == r)return tr[p] = val,void();int mid = l + r >> 1;(pos <= mid ? update(ls,l,mid,pos,val) : update(rs,mid + 1,r,pos,val));pushup(p);}
    void get(int p,int l,int r,int L,int R){if(L > R)return ;if(L <= l && r <= R)return vec.push_back({p,l,r}),void();int mid = l + r >> 1;(L <= mid) && (get(ls,l,mid,L,R),1139);(R > mid) && (get(rs,mid + 1,r,L,R),1139);}
    int Find1(int p,int l,int r,int k){if(l == r)return (tr[p] > k ? l : 0);int mid = l + r >> 1;return (tr[ls] > k ? Find1(ls,l,mid,k) : Find1(rs,mid + 1,r,k));}
    int Find2(int p,int l,int r,int k){if(l == r)return (tr[p] > k ? l : 0);int mid = l + r >> 1;return (tr[rs] > k ? Find2(rs,mid + 1,r,k) : Find2(ls,l,mid,k));}
}T1,T2;
int n,q,mx,a[maxn],x[maxn],sum[maxn];
void solve()
{
    cin >> n >> q;x[0] = x[n + 1] = inf;
    for(int i = 1;i <= n;i++)cin >> a[i],sum[i] = sum[i - 1] + a[i];
    for(int i = 1;i <= n;i++)cin >> x[i];
    for(int i = 1;i <= n;i++)mx = max(mx,a[i]);sum[n + 1] = sum[n];
    for(int i = 1;i <= n;i++)T1.update(1,1,n,i,a[i] - sum[i - 1]),T2.update(1,1,n,i,a[i] + sum[i]);
    int cnt = 0;
    for(int i = 1;i <= q;i++)
    {
        int V,pos,tmp,t;cin >> V >> tmp >> t;
        pos = upper_bound(x + 1,x + n + 1,tmp) - x;
        int l = pos - 1,r = pos;t -= x[pos] - tmp;
        if(t < 0){cout << V << " ";continue;}
        while(1)
        {
            int L = 0,R = n + 1,tmpV = V;
            T1.vec.clear();T1.get(1,1,n,r,n);
            for(auto [p,pl,pr] : T1.vec)if(T1.tr[p] > V - sum[r - 1]){R = T1.Find1(p,pl,pr,V - sum[r - 1]);break;}
            V += sum[R - 1] - sum[r - 1];
            if(R == n + 1)
            {
                if(t >= x[n] - x[r])break;
                int L1 = r,R1 = n,ans = r - 1;
                while(L1 <= R1)
                {
                    int mid = L1 + R1 >> 1;
                    if(x[mid] - x[r] <= t)ans = mid,L1 = mid + 1;
                    else R1 = mid - 1;
                }
                V = tmpV + sum[ans] - sum[r - 1];
                break;
            }
            T2.vec.clear();T2.get(1,1,n,1,l);reverse(T2.vec.begin(),T2.vec.end());
            for(auto [p,pl,pr] : T2.vec)if(T2.tr[p] > V + sum[l]){L = T2.Find2(p,pl,pr,V + sum[l]);break;}
            V += sum[l] - sum[L];
            if(L == 0)
            {
                if(t >= x[R] - x[r] + x[R] - x[1])break;
                if(t <= x[R] - x[r])
                {
                	int L1 = r,R1 = R - 1,ans = r - 1;
                	while(L1 <= R1)
                	{
                		int mid = L1 + R1 >> 1;
                		if(x[mid] - x[r] <= t)ans = mid,L1 = mid + 1;
                		else R1 = mid - 1;
                	}
                	V = tmpV + sum[ans] - sum[r - 1];
                	break;
                }
                int L1 = 1,R1 = l,ans = l + 1;
                while(L1 <= R1)
                {
                	int mid = L1 + R1 >> 1;
                	if(x[R] - x[r] + x[R] - x[mid] <= t)ans = mid,R1 = mid - 1;
                	else L1 = mid + 1;
                }
                V = tmpV + sum[R - 1] - sum[r - 1] + sum[l] - sum[ans - 1];
                break;
            }
            if(tmpV == V)break;
            if(t >= x[R] - x[r] + 2 * (x[R] - x[L]))t -= x[R] - x[r] + 2 * (x[R] - x[L]);
            else if(t >= x[R] - x[r] + x[R] - x[L])break;
            else if(t >= x[R] - x[r] + x[R] - x[l])
            {
                t -= x[R] - x[r] + x[R] - x[l];
                int L1 = L + 1,R1 = l,ans = l + 1;
                while(L1 <= R1)
                {
                    int mid = L1 + R1 >> 1;
                    if(x[l] - x[mid] <= t)ans = mid,R1 = mid - 1;
                    else L1 = mid + 1;
                }
                V = tmpV + sum[R - 1] - sum[r - 1] + sum[l] - sum[ans - 1];
                break;
            }
            else if(t >= x[R] - x[r]){V = tmpV + sum[R - 1] - sum[r - 1];break;}
            else
            {
                int L1 = r,R1 = R - 1,ans = r - 1;
                while(L1 <= R1)
                {
                    int mid = L1 + R1 >> 1;
                    if(x[mid] - x[r] <= t)ans = mid,L1 = mid + 1;
                    else R1 = mid - 1;
                }
                V = tmpV + sum[ans] - sum[r - 1];
                break;
            }
            l = L;r = R;cnt++;
        }
        cout << V << ' ';
    }
    cout << '\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int c,T;cin >> c >> T;while(T--)solve();
}
/*
感觉这是一个 Fish 2 状物。
对于每一个 i，他每一次肯定都是往右走到一个 r，然后再往左走走到一个 l，然后如果这个时候吃不掉 r 的话，那么就一直循环在这里面了。否则他吃掉 r 之后，他的攻击力和在 i 相比至少 *2。
然后考虑暴力模拟这个过程：我们发现他只会需要 log V 次以内就可以战胜所有的怪物，然后一直递归下去我们就有了一个 O(q \log V \log n) 的做法。
具体如何求 l 和 r 呢？对于 l，我们发现要找的是第一个满足条件 sum_{L}-sum_{l-1}+V<a_L 的 L，化一下式子可以得到 V-sum_{l-1}<a_L-sum_{L}。然后可以用线段树上二分单 log 求。
对于 r 也是类似的。
2 log 有 88 分，很赚啊。但是这个 T3 怎么做 /ll/ll/ll/ll/ll。
好答辩啊。
等一下，什么叫做本地最大的点只跑了 0.8 s？！？！？！
*/
