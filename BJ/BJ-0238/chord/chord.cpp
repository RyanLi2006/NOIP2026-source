#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,x,y) for(int i=x;i>=y;i--)
const int N=1000005;
int T,c;
int lcm(int a,int b)
{
    if(a<0||b<0) return 1e18;
    return a/__gcd(a,b)*b;
}
pair<int,int> yz[N];
int yzcnt=0;
unordered_map<int,int>mp[N];
void satori()
{
    yzcnt=1;
    yz[yzcnt]= {1,1};
    int a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    int dif=b-a;
    int diff=dif;
    //cerr<<dif<<'\n';
    if(__gcd(a,b)==a)return cout<<b<<'\n',void();
    if(a==b) return cout<<a<<"\n",void();
    if(dif==1||a==1) return cout<<a*b<<"\n",void();
    int up=1e6;

    //cerr<<up<<"\n";
    rep(i,2,up)
    {
        if(!dif) break;
        if(dif%i==0)
        {
            dif/=i;
            yz[++yzcnt]= {i,1};
            while(dif%i==0) dif/=i,yz[++yzcnt]= {i,1};
        }
    }
    //cerr<<"yz "<<yzcnt<<'\n';
    //rep(i,1,yzcnt) cerr<<yz[i].first<<" "<<yz[i].second<<'\n';
    mp[0][1]=1;
    rep(i,1,yzcnt)
    {
        for(auto [v,w]:mp[i-1])
        {
            mp[i][v]=mp[i-1][v];
        }
        for(auto [v,w]:mp[i-1])
        {
            mp[i][v*yz[i].first]=1;
        }
    }
    int ans=lcm(a,b);
    for(auto [v,w]:mp[yzcnt])
    {
        if(w)
        {
            int a1=(b-a)/v,b1=b-a+(b-a)/v;
            if(a1>=a&&b1>=b)
            {
                //cerr<<a1<<" "<<b1<<" "<<lcm(a1,b1)<<'\n';
                ans=min(ans,lcm(a1,b1));
            }

        }
    }
    for(int i=1; i<=1e6; i++)
    {
        int na=diff*i;
        int nb=b+na-a;
        if(na>=a&&nb>=b)
        {
            int res=lcm(na,nb);
            if(res>0)
                ans=min(ans,res);
        }

    }
    cout<<ans<<'\n';
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--) satori();
    return 0;
}
