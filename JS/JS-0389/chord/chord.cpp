#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
int c,T,cnt;
int a,b,ans;
map<pair<int,int>,int> m;
int gcd(int x,int y)
{
    if(x<y) swap(x,y);
    if(x%y==0) return y;
    else return gcd(y,x%y);
}
void Main()
{
    cin>>a>>b;
    if(a>b) swap(a,b);int k=abs(b-a);ans=a*b;


    if(m[make_pair(a,b)]) {cout<<m[make_pair(a,b)]<<"\n";return;}
    if(k==1) {cout<<a*b<<"\n";m[make_pair(a,b)]=a*b;return;}
    if(a==b) {cout<<a<<"\n";m[make_pair(a,b)]=a;return;}


    for(int i=a;i+k<=ans;i++)
        ans=min(ans,i*(i+k)/gcd(i,i+k));
    m[make_pair(a,b)]=ans;
    cout<<ans<<"\n";
    return;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    for(cnt=1;cnt<=T;cnt++) Main();
    return 0;
}
