// 疑似倍增喵
// 猫猫感觉这个攻击力可以只考虑某个范围喵
// 被击败的魔物肯定是一个区间喵
// 攻击力范围 1e9 麻烦喵
// 注意时间喵
// 首先 AC 都很好做喵
// A 暴力 rq 模拟喵，C 找第一个 sum[i]+b<a[i+1] 的喵，即 b<a[i+1]-sum[i] 喵
// 值域内求下标最小喵，离散化一下即可喵
// 可以离线处理吗喵？
// 现在这些性质有 32pts

// 想想往返的条件喵
// min(a[l-1],a[r+1])>sum[r]-sum[l-1]+b
// 不知道有啥用喵
// 先看后面的部分分喵

// B 性质倍增喵
// 48pts
// 时间够又不够喵
// 够猫猫打完这题暴力
// 不够想后面的喵（虽然不会喵）


#include<iostream>
#include<algorithm>
#define LL long long
using namespace std;
const char subtask[26]={' ','A','A','B','A','A','A',' ',' ',' ','B','B','B',' ',' ','C','C','C','D','D',' ',' ',' ',' ',' ',' '};
const LL MAXN=5e5+10;
LL a[MAXN],pos[MAXN],n,q;

LL Abs(LL x)
{
    return x<0?-x:x;
}

namespace A
{
    void solve()
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>pos[i];
        pos[0]=-1e18,pos[n+1]=1e18;
        for(int i=1;i<=q;i++)
        {
            LL b,y,r;
            int dir=1;
            cin>>b>>y>>r;
            int ind=lower_bound(pos,pos+2+n,y)-pos;
            
            int L,R;
            L=R=-1;
            if(r>=pos[ind]-y)
            {
                r-=(pos[ind]-y);
                if(b>=a[ind])
                {
                    L=R=ind;
                    b+=a[ind];
                }
                else if(r>=pos[ind]-pos[ind-1])
                {
                    dir=0;
                    r-=(pos[ind]-pos[ind-1]);
                    if(b>=a[ind-1])
                    {
                        b+=a[ind-1];
                        L=R=ind-1;
                    }
                }
            }
            // cout<<L<<' '<<R<<' '<<b<<' '<<dir<<'\n';
            if(L==-1)
            {
                cout<<b<<' ';
            }
            else
            {
                int las=L;
                while(r)
                {
                    int nxt;
                    if(dir)nxt=R+1;
                    else nxt=L-1;
                    if(r>=Abs(pos[las]-pos[nxt]))
                    {
                        r-=Abs(pos[las]-pos[nxt]);
                        las=nxt;
                        if(b>=a[nxt])
                        {
                            b+=a[nxt];
                            L=min(L,nxt);
                            R=max(R,nxt);   
                        }
                        else
                        {
                            dir=!dir;
                        }
                    }
                    else r=0;
                }
                cout<<b<<' ';
            }
        }
        cout<<'\n';
    }
    

}

namespace B
{

struct state
{
    LL step;
    LL pos,b,dir;
}dp[MAXN][100][2][100];

state mk(LL step,LL pos,LL b,LL dir)
{
    state ret={step,pos,b,dir};
    return ret;
}

void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>pos[i];
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<a[i];j++)
        {
            dp[i][j][1][0]=mk(pos[i]-pos[i-1],i-1,j,0);
            dp[i][j][0][0]=mk(pos[i+1]-pos[i],i+1,j,1);
        }

        for(int j=a[i];j<=31;j++)
        {
            dp[i][j][1][0]=mk(pos[i+1]-pos[i],i+1,min(31ll,j+a[i]),1);
            dp[i][j][0][0]=mk(pos[i]-pos[i-1],i-1,min(31ll,j+a[i]),0);
        }
    }

    for(int i=1;i<=51;i++)
    {
        for(int j=1;j<=n;j++)
        {
            for(int k=0;k<=31;k++)
            {
                state nxt=dp[j][k][1][i-1];
                state nxtt=dp[nxt.pos][nxt.b][nxt.dir][i-1];
                dp[j][k][1][i]=mk(nxtt.step+nxt.step,nxtt.pos,nxtt.b,nxtt.dir);
            }
        }
    }

    for(int i=1;i<=q;i++)
    {
        LL b,y,r;
        int dir=1;
        cin>>b>>y>>r;
        int ind=lower_bound(pos,pos+2+n,y)-pos;
        if(r>=pos[ind]-y)
        {
            r-=pos[ind]-y;
            for(int p=50;p>=0;p--)
            {
                state nxt=dp[ind][b][dir][p];
                if(nxt.step>r)continue;
                ind=nxt.pos,r-=nxt.step,b=nxt.b,dir=nxt.dir;
            }
            cout<<b<<' ';
        }
        else
        {
            cout<<b<<' ';
        }
    }
}

}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(subtask[c]=='A')A::solve();
    else while(t--)B::solve();
}

// 不是个们 ASan 削这么狠？？
// 就告诉我段错误有屁用阿
// 而且为什么关掉 ASan 会 CE ？？？？？？
// 没时间了(10min)，凉拌
/*
noilinux@noilinux-D0830:~/HN-0072/brave$ g++ brave.cpp -o brave.exe -g -std=c++14 -fsanitize=address,undefined -Wall -Wextra
noilinux@noilinux-D0830:~/HN-0072/brave$ g++ brave.cpp -o brave.exe -g -std=c++14 -Wall -Wextra
/tmp/ccCWOb4d.o: in function `__static_initialization_and_destruction_0(int, int)':
/usr/include/c++/9/iostream:74:(.text+0x1093): relocation truncated to fit: R_X86_64_PC32 against `.bss'
/usr/include/c++/9/iostream:74:(.text+0x10a6): relocation truncated to fit: R_X86_64_PC32 against `.bss'
collect2: error: ld returned 1 exit status
noilinux@noilinux-D0830:~/HN-0072/brave$ g++ brave.cpp -o brave.exe -g -std=c++14 -fsanitize=address,undefined -Wall -Wextra
noilinux@noilinux-D0830:~/HN-0072/brave$ g++ brave.cpp -o brave.exe -g -std=c++14 -Wall -Wextra
/tmp/cc8cFd9W.o: in function `__static_initialization_and_destruction_0(int, int)':
/usr/include/c++/9/iostream:74:(.text+0x1093): relocation truncated to fit: R_X86_64_PC32 against `.bss'
/usr/include/c++/9/iostream:74:(.text+0x10a6): relocation truncated to fit: R_X86_64_PC32 against `.bss'
collect2: error: ld returned 1 exit status
noilinux@noilinux-D0830:~/HN-0072/brave$ 
*/
// 望看到这句话的人告诉猫猫这是怎么回事喵
// AFO+