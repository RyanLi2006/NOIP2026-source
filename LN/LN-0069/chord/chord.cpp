#include <bits/stdc++.h>//baoli -> diabiao -> zhengjie//A  beifen
using namespace std;
#define int long long
const int inf=1e9+10;
int c;
int gcd(int x,int y)
{
    if(x==0 or y==0)return max(x,y);
    return gcd(y,x%y);
}
int lcm(int x,int y)
{
    return x/gcd(x,y)*y;
}
int a,b;
inline void solve()
{
    //clear
//    init();
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(b==a+1)
    {
        cout<<a*b<<'\n';
        return;
    }else if(b==a)
    {
        cout<<a<<'\n';
        return;
    }else if(c>=16 and c<=18){
        int delta=b-a;
        int l=1,r=inf/delta+1,mid;
        while(l<=r)
        {
            mid=l+r>>1;
            if(mid*delta>=b)r=mid-1;
            else l=mid+1;
        }
        //l
        int add=l*delta-b;
        cout<<lcm(a+add,l*delta)<<'\n';
        return;
    }
    int res=lcm(a,b);//x=0
    for(int x=1;x<=b+1;x++)
    {
        res=min(res,lcm(a+x,b+x));
    }
    cout<<res<<'\n';
    return;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int T=1;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
