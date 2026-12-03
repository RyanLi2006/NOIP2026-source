#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int c,t;
int n=0;
vector<pair<int,int>> datas;
vector<int> chas;
vector<vector<int>> syz;    //  attention  zhe ge shu zu cun de zhi yin zi shi cong xia biao 0 kai shi de
vector<int> gcds;

int gcd(int a,int b)
{
    if(b>a)swap(a,b);
    if(b==0)return a;
    return gcd(b,a%b);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>t;
    datas.resize(t+1);
    chas.resize(t+1);
    syz.resize(t+1);
    gcds.resize(t+1);
    for(int i=1;i<=t;i++)syz[i].reserve(3000);// wo men hai shi kai xiao yi dian ba

    int a,b;
    for(int i=1;i<=t;i++)
    {
        cin>>a>>b;
        int tmp = gcd(a,b);
        a/=tmp;
        b/=tmp;
        gcds[i] = tmp;
        datas[i] = {a,b};
        chas[i] = max(a-b,b-a);
    }

    for(int i=2;i<=33333;i++)
    {
        for(int j=1;j<=t;j++)
        {
            if(chas[j]%i==0 && (i*i)<=chas[j])syz[j].push_back(i);    //  zhu yi dao zhe ti yao kao lv dao kuo bei de qing kuang
            // cout<<i<<' ';
            // cout<<chas[j]%i<<' ';
            // if(chas[j]%i==0)cout<<"yes"<<' ';
            // else cout<<"no ";
            // if((i*i)<=chas[i])cout<<"yes"<<' ';
            // else cout<<"no ";
            // if((chas[j]%i==0) && ((i*i)<=chas[i]))cout<<"yes ";
            // else cout<<"no ";
            // cout<<'\n';
        }
    }
    for(int i=1;i<=t;i++)
    {
        for(int j=syz[i].size()-1;j>=0;j--)
        {
            syz[i].push_back(chas[i]/syz[i][j]);
        }
        if(chas[i]!=0)syz[i].push_back(chas[i]);
    }


    // for(int i=1;i<=t;i++)
    // {
    //     for(int j=0;j<syz[i].size();j++)cout<<syz[i][j]<<' ';
    //     cout<<'\n';
    // }


    for(int i=1;i<=t;i++)
    {
        int a,b;
        a = datas[i].first;
        b = datas[i].second;
        if(a>b)swap(a,b);
        long long int tmp = 1ll * a * b;
        long long int ans = 1ll * a * b;
        int delt = chas[i];
        for(int j=0;j<syz[i].size();j++)
        {
            int g = syz[i][j];
            int ts = delt/g;
            int ass = a/g+1;
            for(;gcd(ts,ass)!=1;ass++);
            int x = ass*g-a;
            // cout<<g<<' ';
            // cout<<j<<' '<<ans<<' '<<x<<'\n';
            ans = min(ans,(tmp+1LL*x*x+1ll*x*(a+b))/g);
        }
        if(chas[i]==0)cout<<datas[i].first*gcds[i]<<'\n';
        else cout<<ans*gcds[i]<<'\n';
   }
}