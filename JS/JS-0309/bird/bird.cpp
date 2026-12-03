#include<iostream>
#include<map>
#include<vector>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
int n,t,c,q,a[100006],num,ans,num1,cnt[10005];
map<vector<int>,bool>d;
map<int,map<int,int>>pre;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr),cout.tie(nullptr);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        vector<vector<int>>b,b2;
        vector<int>b1;
        b1.push_back(0);
        for(int i = 1; i<=n; i++)
        {
            pre[i] = pre[i - 1];
            cin >> a[i];
            pre[i][a[i]]++;
            b1.push_back(a[i]);
            num += a[i];
            if(a[i] != 0) cnt[i] = n;
            else cnt[i] = n + 1;
        }
        if(q == 1)
        {
            num = 1;
            for(int i =n;i>=1;i--)
            {
                num *= cnt[i];
                for(int j = 1;j<i;j++)
                {
                    if(a[i] != i && pre[j][i] == 0) cnt[j]--;
                }
                ans += num;
            }
            cout << ans << "\n";
            continue;
        }
        b.push_back(b1);
        for(int len = n - 1; len >= 0; len--)
        {
            for(int l =1; l + len - 1<=n; l++)
            {
                for(int i =l; i<=l + len; i++)
                {
                    for(auto v:b)
                    {
                        vector<int>m = v;
                        num = 0,num1 = 1;
                        for(int j =l; j<=len + l; j++)
                        {
                            m[j] = i;
                        }
                        if(d[m] == 1){cout << "!!\n";continue;}
                        d[m] = 1;
                        for(int j =1; j<=n; j++)
                        {
                            num += m[j];
                        }
                        for(int i = 1; i<=num; i++)
                        {
                            num1 *= q;
                            num1 %= MOD;
                        }
                        ans += num1;
                        ans %= MOD;
                        b2.push_back(m);
                        cout << ans << "\n";
                    }
                    for(auto v:b2)
                    {
                         b.push_back(v);
                    }
                }
            }
        }
        cout << ans << "\n";
    }
}
