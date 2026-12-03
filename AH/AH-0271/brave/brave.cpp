#include <iostream>
#include <vector>
#include <list>
#include <algorithm>
#include <queue>
#include <stack>
#include <cmath>

using std::vector;
using std::pair;
using std::stack;
using std::list;
using std::queue;

using pii = pair<int,int>;
list<int> Seq;

#define int long long

int c,t,n,q;

typedef struct
{
    int pos;
    int atk;
}M;

static constexpr int N = 5e5 + 5;
static constexpr int INF = 0x3f3f3f3f3f3f3f3f;

int a[N],x[N],dis[N];
bool cmp(M x,M y)
{
    return x.pos < y.pos;
}

vector<M> vec;

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);
    std::cin>>c>>t;
    while(t--)
    {
        std::cin>>n>>q;
        vec.resize(n);
        for(int i = 0;i < n;i++)
        {
            std::cin>>vec[i].atk;
        }
        for(int i = 0;i < n;i++)
        {
            std::cin>>vec[i].pos;
        }

        while(q--)
        {
            int b,y,r;

            std::cin>>b>>y>>r;
            vec.push_back({y,b});
            std::sort(vec.begin(),vec.end(),cmp);
            int left = 0,right = vec.size() - 1,mid;
            while(left <= right)
            {
                mid = (left + right) >> 1;
                //std::cout<<mid<<'\n';
                if(vec[mid].pos == y)
                {
                    //std::cout<<mid;
                    break;
                }
                else if(vec[mid].pos < y) left = mid + 1;
                else right = mid - 1;
            }
            int cur = mid;
            int i = 0,dir = 1;
            while(i <= r)
            {
				//std::cout<<i<<'\n';
                if(dir == 1)
                {
                    if((size_t)cur == vec.size() - 1)
                    {
                        //std::cout<<vec[cur].atk<<' ';
                        break;
                    }
                    i += (vec[cur + 1].pos - vec[cur].pos);
                    if(i > r) break;
                    vec[cur].pos = vec[cur + 1].pos;
                    if((size_t)cur == vec.size() - 1) break;
                    if(vec[cur].atk >= vec[cur + 1].atk)
                    {
                        vec[cur].atk += vec[cur + 1].atk;
                        if(cur == (int)vec.size() - 2) vec.pop_back();
                        else vec.erase(vec.begin() + cur + 1,vec.begin() + cur + 2);
                    }
                    else
                    {
                        dir = -1;
                    }
                }
                if(dir == -1)
                {
					//cur = vec.size() - cur - 1;
                    if(cur == 0)
                    {
                        //std::cout<<vec[cur].atk<<' ';
                        break;
                    }
                    i += (vec[cur].pos - vec[cur - 1].pos);
                    if(i > r) break;
                    vec[cur].pos = vec[cur - 1].pos;
                    if(vec[cur].atk >= vec[cur - 1].atk)
                    {
                        vec[cur].atk += vec[cur - 1].atk;
                        vec.erase(vec.begin() + cur - 1,vec.begin() + cur);
                        cur--;
                    }
                    else
                    {
                        dir = 1;
                    }
                }
            }
            std::cout<<vec[cur].atk<<' ';
        }
        std::cout<<'\n';
    }
    return 0;
}
