#include <bits/stdc++.h>
using namespace std;
const int N=5e5+5;
using ll=long long;
int n,Q;
ll riskTime;//挑战的时长
ll Bpos,Batk;//勇者的位置和攻击力
int L,R;//勇者消灭的魔物的区间的下标
struct node
{
    ll atk;
    ll pos;
}evil[N];
void calc(int dir/*初始朝向（0左1右）*/)
{
    //在勇者能击败任意一侧的魔物的情况下继续
    while(!(Batk<evil[L-1].atk && Batk<evil[R+1].atk))
    {
        if(dir)//朝右走
        {
            for(;R<=n;R++)
            {
                //时间是否足够走到下一个魔物
                ll dist=evil[R+1].pos-Bpos;
                if(dist>riskTime)//时间不够，任务半路终止
                {
                    cout<<Batk<<" ";
                    return ;
                }
                Bpos=evil[R+1].pos;//走到下一个魔物
                riskTime-=dist;//消耗时间
                //打得过就增加攻击力
                if(Batk>=evil[R+1].atk)
                    Batk+=evil[R+1].atk;
                //打不过就转向
                else
                {
                    dir^=1;
                    break;
                }
            }
        }
        else//朝左走
        {
            for(;L>=1;L--)
            {
                //时间是否足够走到下一个魔物
                ll dist=Bpos-evil[L-1].pos;
                if(dist>riskTime)//时间不够，任务半路终止
                {
                    cout<<Batk<<" ";
                    return ;
                }
                Bpos=evil[L-1].pos;//走到下一个魔物
                riskTime-=dist;//消耗时间
                //打得过就增加攻击力
                if(Batk>=evil[L-1].atk)
                    Batk+=evil[L-1].atk;
                //打不过就转向
                else
                {
                    dir^=1;
                    break;
                }
            }
        }
    }
    cout<<Batk<<" ";
}
void solve()
{
    cin>>n>>Q;
    for(int i=1;i<=n;i++)cin>>evil[i].atk;
    for(int i=1;i<=n;i++)cin>>evil[i].pos;
    evil[0].atk=evil[n+1].atk=1e18;
    evil[0].pos=-1e18;evil[n+1].pos=1e18;
    while(Q--)
    {
        cin>>Batk>>Bpos>>riskTime;
        //# 特判遇到的第一个魔物是否可以击败
        //## 找到勇者出生在哪个魔物之后
        int l=1,r=n;
        int preEvil=-1;
        if(Bpos<evil[1].pos)preEvil=0;
        else if(Bpos>evil[n].pos)preEvil=n;
        else
        {
            while(l<=r)
            {
                int mid=(l+r)>>1;
                if(evil[mid].pos<Bpos)
                {
                    l=mid+1;
                    preEvil=mid;
                }
                else
                    r=mid-1;
            }
        }
        //## 如果勇者无法击败出生点左右的魔物，直接跳出
        if(Batk<evil[preEvil+1].atk && Batk<evil[preEvil].atk)
            cout<<Batk<<" ";
        //## 如果勇者只能击败出生点左侧的
        else if(Batk<evil[preEvil+1].atk && Batk>=evil[preEvil].atk)
        {
            L=R=preEvil;
            riskTime-=(evil[preEvil+1].pos-Bpos+evil[preEvil+1].pos-evil[preEvil].pos);
            Bpos=evil[preEvil].pos;
            if(riskTime<0)//时间不足
            {
                cout<<Batk<<" ";
                continue;
            }
            Batk+=evil[preEvil].atk;
            calc(0);
        }
        //## 如果勇者可以击败出生点右侧的
        else
        {
            L=R=preEvil+1;
            riskTime-=(evil[preEvil+1].pos-Bpos);
            Bpos=evil[preEvil+1].pos;
            if(riskTime<0)//时间不足
            {
                cout<<Batk<<" ";
                continue;
            }
            Batk+=evil[preEvil+1].atk;
            calc(1);
        }
    }
    cout<<endl;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
/*
cd ./brave
ulimit -s unlimited
g++ brave.cpp -o brave -O2 -std=c++14 -static
time ./brave < brave.in > brave.out
*/