#include<bits/stdc++.h>
#define int long long
using namespace std;
void fileopen(string s)
{
    freopen((s+".in").c_str(),"r",stdin);
    freopen((s+".out").c_str(),"w",stdout);
}
void solve()
{
    int a,b,i;
    cin>>a>>b;
    if(a<b)swap(a,b);
    int n=a-b;
    if(n==0){cout<<a<<'\n';return;}
    vector<int> v;
    for(i=1;i*i<=n;i++)
    {
        if(n%i==0)
        {
            v.push_back(i);
            if(i*i!=n)v.push_back(n/i);
        }
    }
    int ans=LLONG_MAX;
    for(auto u:v)
    {
        int x=u-(a%u==0?u:a%u);
        ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
    }
    cout<<ans<<'\n';
}
signed main()
{
    fileopen("chord");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int testcase,T;
    cin>>testcase>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}
/*
//freopen feropen ".in","w",stdin ".out","r",stdout

《璀璨冒险华》
这份课表 是什么模样
熬过数音午休三连上
那【】的回响
要多久 多久 才会播放
占课的华 是否会感伤
终其台上奔忙谁听讲
那禁止拖堂的规章
要多久 多久 才会登场

这总不能判我侮辱性语言吧……
*/
