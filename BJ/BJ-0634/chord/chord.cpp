#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+7;
const int M=5e3+7;
const ll INF=1e17;//IMPORTANT! CHECK LLONG!

int T=1;

ll a,b;//INIT V

vector<int>p;
vector<int>pd;//INIT V
int pdlen;//INIT V
bool notp[N];
map<int,int>mp;//INIT V
ll ans;//INIT V

void dfs(int x, ll y, ll aa, ll bb)
{
    //cout<<"wo"<<flush;
    if(x==pdlen)
    {
        ll aaa=ceil((1.0*aa)/y)*y;
        ll bbb=bb-aa+aaa;
        ans=min(aaa*bbb/y,ans);
        return;
    }
    for(int i=0;i<=mp[pd[x]];i++)
    {
        dfs(x+1,y,aa,bb);
        y*=pd[x];
    }
}

void init()
{
    for(int i=2;i<=1e5;i++)
    {
        if(!notp[i])
        {
            p.push_back(i);
        }
        int len=p.size();
        for(ll j=0;j<len;j++)
        {
            if(i*p[j]>=N)break;
            notp[i*p[j]]=1;
            if(p[j]%i==0)break;
        }
    }
}

int mian()
{
    pd.clear();
    ans=INF;
    ///////////////////
    cin>>a>>b;
    if(a==b)
    {
        cout<<a<<"\n";
        return 0;
    }
    if(abs(a-b)==1)
    {
        cout<<a*b<<"\n";
        return 0;
    }
    if(a>b)
    {
        swap(a,b);
    }

    ll dif=b-a;
    ll d=dif;
    int ii=0,len=p.size();
    while(d!=1 and ii<len)
    {
        mp[p[ii]]=0;
        if(d%p[ii]==0)pd.push_back(p[ii]);
        while(d%p[ii]==0)
        {
            d/=p[ii];
            mp[p[ii]]++;
            //cout<<p[ii]<<"prime ";
        }
        ii++;
    }
    if(d!=1)
    {
        mp[d]=1;
        pd.push_back(d);
    }
    pdlen=pd.size();

    dfs(0,1,a,b);

    cout<<ans<<"\n";

    //
    return 0;
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c;
    cin>>c>>T;
    init();//THIS IS NOT INIT
    while(T--)
    {
        mian();
    }
    return 0;
}


/*CHECK_LIST

- COMPILE [V]
- N SIZE [NONE]
- FILEIO [V]
- LONG LONG & INF [V]
- INIT [V probably]
- CALC TIME [1e5+T*(b-a) +c]
- CALC MEMORY [idk probably good]
- EXPECT POINTS [90~100] (because the samples are weak, I cannot determine whether my code is correct)

TODO: replace vector with array. it's probably faster.

*/
