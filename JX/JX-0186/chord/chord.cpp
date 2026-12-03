#include <bits/stdc++.h>
using namespace std;
const int N=2e5+10;
typedef long long ll;
ll c,T,a,b;
ll gcd(ll x,ll y)
{
    if(x<y)swap(x,y);
    if(y==0)return x;
    return gcd(y,x%y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
       cin>>a>>b;
       if(a<b)swap(a,b);
       if(a%b==0)
       {
           cout<<a<<'\n';
           continue;
       }
       else if(a-b==1)
       {
           cout<<a*b<<'\n';
           continue;
       }
       ll x=a-b;
       ll res=0;
       priority_queue<ll,vector<ll>,greater<ll>>heap;
       for(ll i=1;i*i<=x;i++)
       {
           if(x%i==0)
           {
               heap.push(i);
               heap.push(x/i);
           }
       }
       while(heap.size())
       {
           ll t=heap.top();
           heap.pop();
           if(t>=b)
           {
               res=t;
               break;
           }
       }
       //cout<<res<<" "<<x<<'\n';
       if(res==0)cout<<(a/gcd(a,b))*b<<'\n';
       else cout<<res+x<<'\n';
    }
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
you deng yan fa ke zhi
ans shi max(a,b)-min(a,b) de bei shu
yi zheng:(a+x)-(b+x)==a-b...ke de...
xian swap
fen lei tao lun shi fou neng zheng chu
if (1) zhi jie shu chu max(a,b)
else xu yao zhao dao da yu deng yu a qie
li a zui jin de (a-b) de bei shu
zai ci shi yong deng yan fa
ans=(a-b)(a/(a-b)+1)?
yang li 1.7 WA (bei xiang jia le
xiang le yi xia fa xian bu yi ding jiang
b -> a-b zhi xu yao shi zui jiang jin
a-b de qi yin zi
ru guo a-b==1 --hu zhi,ans wei a*b

9:52 zhong yu guo le di yi ge yang li
qu wan le
9:58 fa xian da yang li 2g eguobuqu TAT
yuan lai yao te pan res=0 de qing kuang
10:16 yang li liu di si ge hai shi mei guo
sui fang qi.cha yi bu mei man
*/
/*
    ju rou di yi ci can jia NOIP
    wei le bu fa zuo ban tian
    qian qian xie yi pian you ji.
    zuo tian shi ji de ti hao nan
    xi wang jin tian bie bao ling
    gen JX nv dui da shou zi _Memory
    mian ji le meow~ben ren zhang de
    hao hao kan nie,xue jie zhu jin dui!
    _Memory ke yi cheng di le miao~
    zuo wei NOIP chu zhong sheng dao yi
    yi jing mei you she me ke yi rang wo
    zheng yan le.
    NOIP 2026 rp++!
*/
    return 0;
}

