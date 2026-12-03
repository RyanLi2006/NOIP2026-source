#include<bits/stdc++.h>
#define int long long
using namespace std;
void fileopen(string s)
{
    freopen((s+".in").c_str(),"r",stdin);
    freopen((s+".out").c_str(),"w",stdout);
}
int lg[5000003];
int a[1000007],b[1000007],sa[1000007],sb[1000007],pa[1000007],pb[1000007],dp[1000007][23],pd[1000007][23],n,q;//pos: x in problem b:reverse of a pd:dp of b
//sb[] means "sum of b"!!!
void solve()
{
    int i,j;
    cin>>n>>q;
    for(i=1;i<=n;i++)cin>>a[i],b[i]=dp[i][0]=a[i],sa[i]=sa[i-1]+a[i];
    reverse(b+1,b+n+1);
    for(i=1;i<=n;i++)cin>>pa[i],pb[i]=pa[i],sb[i]=sb[i-1]+b[i],pd[i][0]=b[i];
    reverse(pb+1,pb+n+1);
    int shu=pb[1];
    for(i=1;i<=n;i++)pb[i]=shu-pb[i]+1;
    pa[n+1]=pa[n],pb[n+1]=pb[n];
    for(j=0;j<=lg[n];j++)for(i=1;i<=n-(1<<(j+1))+1;i++)dp[i][j+1]=max(dp[i+(1<<j)][j]-(sa[i+(1<<j)-1]-sa[i-1]),dp[i][j]);
    for(j=0;j<=lg[n];j++)for(i=1;i<=n-(1<<(j+1))+1;i++)pd[i][j+1]=max(pd[i+(1<<j)][j]-(sb[i+(1<<j)-1]-sb[i-1]),pd[i][j]);
    for(i=1;i<=n;i++)for(j=1;i+(1<<j)-1<=n;j++)cerr<<"dp["<<i<<"]["<<j<<"]="<<dp[i][j]<<'\n';
    //for(i=1;i<=n;i++)for(j=1;i+(1<<j)-1<=n;j++)cerr<<"pd["<<i<<"]["<<j<<"]="<<pd[i][j]<<'\n';
    //for(i=249900;i<=251000;i++)cerr<<i<<' '<<a[i]<<' '<<pa[i]<<'\n';cerr<<'\n';
    //for(i=249990;i<=250020;i++){for(j=1;j<=10;j++)cerr<<dp[i][j]<<' ';cerr<<'\n';}
    int x,y,r;
    while(q--)
    {
        //cerr<<"q="<<q<<" please input:";
        assert(q!=499980);
        cin>>x>>y>>r;//x: b(atk) in problem
        int pos,idx;
        int p=lower_bound(pa+1,pa+n+1,y)-pa;
        r-=pa[p]-y;
        pos=n+1-p;
        int wall1=-1,wall2=-1;//wall1: right wall2:left
        while(r>0)
        {
            pos=n+1-pos;
            //cerr<<"pos="<<pos<<'\n';
            if(pos<1||pos>n)break;
            r-=(wall1==-1?0:pa[wall1]-pa[pos]);
            idx=lg[n-pos+1];
            //cerr<<"wall="<<wall<<"\n";
            while(r>=0&&pos<=n)
            {
                while(idx>=0&&(pos+(1<<idx)-1>n||x<dp[pos][idx]||pa[pos+(1<<idx)-1]-pa[pos]>r))idx--;
                //cerr<<"r="<<r<<" idx="<<idx<<" pos="<<pos<<'\n';
                if(idx<0)break;
                r-=pa[pos+(1<<idx)-1]-pa[pos],x+=sa[pos+(1<<idx)-1]-sa[pos-1],pos+=(1<<idx)-1;
                r-=pa[pos+1]-pa[pos],pos++;
                idx--;
            }
            if(pos==wall1)break;
            wall1=pos;
            if(pos>n)break;
            pos--,r+=pa[pos+1]-pa[pos];
            //cerr<<"OK x="<<x<<" r="<<r<<" pos="<<pos<<'\n';
            if(r<=0)break;
            pos=n-pos+1;
            r-=(wall2==-1?0:pa[wall2]-pa[pos]);
            idx=lg[n-pos+1];
            //cerr<<"wall="<<wall<<'\n';
            //cerr<<"pos="<<pos<<" in b\n";
            while(r>=0&&pos<=n)
            {
                while(idx>=0&&(pos+(1<<idx)-1>n||x<pd[pos][idx]||pb[pos+(1<<idx)-1]-pb[pos]>r))idx--;
                if(idx<0)break;
                //cerr<<"x+=sb["<<pos+(1<<idx)-1<<"]-sb["<<pos-1<<"]! x now="<<x+sb[pos+(1<<idx)-1]-sb[pos-1]<<'\n';
                //cerr<<sb[pos+(1<<idx)-1]<<' '<<sb[pos-1]<<'\n';
                r-=pb[pos+(1<<idx)-1]-pb[pos],x+=sb[pos+(1<<idx)-1]-sb[pos-1],pos+=(1<<idx)-1;
                r-=pb[pos+1]-pb[pos],pos++;
                idx--;
            }
            if(pos==wall2)break;
            wall2=pos;
            if(pos>n)break;
            //cerr<<"pos="<<pos<<" out b\n";
            pos--,r+=pb[pos+1]-pb[pos];
        }
        cout<<x<<' ';
        //cerr<<"x="<<x<<"\n";
    }
    cout<<'\n';
}
void truefish()
{
    lg[0]=-1;
    int i;
    for(i=1;i<=5000000;i++)lg[i]=lg[i/2]+1;
}
signed main()
{
    fileopen("brave");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    truefish();
    int testcase,T;
    cin>>testcase>>T;
    while(T--)
    {
        //cerr<<"T="<<T<<":";
        solve();
    }
    return 0;
}
/*
//freopen feropen ".in","w",stdin ".out","r",stdout

《璀璨冒险华》
提前十余分钟上课的是我
占用音乐午休讲题也是我
就让拖堂之时 【】的前奏
燃尽 心头怒火

这总不能判我侮辱性语言吧……
*/
