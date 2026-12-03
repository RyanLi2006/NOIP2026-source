#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr bool online=1;
int c,t,n,m,a[500005],x[500005],prs[500005];
int stf[500005][19],stb[500005][19];
inline int read(){
    int v=0; bool neg=0;
    char c=getchar_unlocked();
    while(c<'0'||c>'9'){
        if(c=='-') neg=1;
        c=getchar_unlocked();
    }
    while(c>='0'&&c<='9'){
        v=v*10+(c^48);
        c=getchar_unlocked();
    }
    if(neg) v=-v;
    return v;
}
inline void outval(int v){
    if(v>9) outval(v/10);
    putchar_unlocked(v%10^48);
}
inline void write(int v,char c){
    if(v<0) putchar_unlocked('-'),v=-v;
    outval(v); putchar_unlocked(c);
}
signed main(){
	if(online)
		freopen("brave.in","r",stdin),
		freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
    for(c=read(),t=read();t;t--){
        n=read(),m=read(); prs[0]=a[0]=a[n+1]=1e18;
        x[0]=-2e15; x[n+1]=2e15;
        for(int i=1;i<=n;++i) a[i]=read();
        for(int i=1;i<=n;++i) x[i]=read();
        for(int i=1;i<=n+1;++i) prs[i]=a[i]+prs[i-1];
        for(int i=1;i<=n+1;++i) stf[i][0]=a[i]-prs[i-1];
        for(int j=1;j<=18;++j)
            for(int i=1;i+(1<<j)-1<=n+1;++i)
                stf[i][j]=max(stf[i][j-1],stf[i+(1<<j-1)][j-1]);
        for(int i=0;i<=n;++i) stb[i][0]=a[i]+prs[i];
        for(int j=1;j<=18;++j)
            for(int i=0;i+(1<<j)-1<=n;++i)
                stb[i][j]=max(stb[i][j-1],stb[i+(1<<j-1)][j-1]);
        for(int i=1,v,p,s;i<=m;++i){
            v=read(); p=read(); s=read(); 
            bool ext=1; //上次是否扩展
            int cl,cr; //目前扫空区间左右端点
            int cp=p; //目前所在坐标
            bool dir=0; //目前朝向
            p=lower_bound(x+1,x+n+2,p)-x;
            cl=p,cr=p-1;
            if(p>n){
                write(v,' ');
                continue;
            }
            while(1){
                if(dir){
                    int ps=cl,cv=v+prs[cl-1],j=0;
                    for(;j<=18;++j)
                        if(ps-(1<<j)>0&&stb[ps-(1<<j)][j]<=cv)
                            ps-=(1<<j);
                        else break;
                    j--;
                    for(;j>=0;j--)
                        if(ps-(1<<j)>0&&stb[ps-(1<<j)][j]<=cv)
                            ps-=(1<<j);
                    if(ps==cl){
                        //完全没有扩展
                        if(!ext) break;
                        s-=cp-x[ps-1];
                        cp=x[ps-1];
                        dir=0; ext=0;
                    }
                    else if(s>=cp-x[ps-1]){
                        //可以全部收割
                        v+=prs[cl-1]-prs[ps-1];
                        cl=ps; s-=cp-x[ps-1];
                        cp=x[ps-1];
                        dir=0; ext=1;
                    }
                    else{
                        //时间耗尽，只能收割部分
                        //我们二分一下最远收割到哪里
                        p=lower_bound(x+ps,x+cl,cp-s)-x;
                        v+=prs[cl-1]-prs[p-1]; break;
                    }
                }
                else{
                    int ps=cr+1,cv=v-prs[cr],j=0;
                    for(;j<=18;++j)
                        if(ps+(1<<j)-1<=n&&stf[ps][j]<=cv)
                            ps+=(1<<j);
                        else break;
                    j--;
                    for(;j>=0;j--)
                        if(ps+(1<<j)-1<=n&&stf[ps][j]<=cv)
                            ps+=(1<<j);
                    ps--;
                    if(ps==cr){
                        //完全没有扩展
                        if(!ext) break;
                        s-=x[ps+1]-cp;
                        cp=x[ps+1];
                        dir=1; ext=0;
                    }
                    else if(s>=x[ps+1]-cp){
                        //可以全部收割
                        v+=prs[ps]-prs[cr];
                        cr=ps; s-=x[ps+1]-cp;
                        cp=x[ps+1];
                        dir=1; ext=1;
                    }
                    else{
                        //时间耗尽，只能收割部分
                        //我们二分一下最远收割到哪里
                        p=upper_bound(x+cr+1,x+ps+1,cp+s)-x;
                        v+=prs[p-1]-prs[cr]; break;
                    }
                }
            }
            write(v,' ');
        }
        putchar_unlocked('\n');
    }
    /*
    题意是清晰的，现在问题就是怎么去维护

    考虑一个关键性质：
    如果我们发现勇者清理完一个区间之后死活没法突破边界
    那么答案就确定了，可以直接输出
    否则说明勇者一定可以向着某一个方向前进
    我们直接在 -inf 和 inf 处插一个攻击力为 inf 的人就可以限制勇者的活动范围
    此时我们额外注意到一个关键性质：如果勇者转向，则至少花费长度的时间
    也就是说除了最后被限制死的以外，转向的次数是不超过 O(\sqrt) 的
    还有性质吗？每转两次向，能力至少 *2！
    这是关键的，原因是你第一次回去实力不够 a<b，第二次成功闯过 a'>=b
    此时 a''=a'+b>=b+b=2b>2a！
    也就是说有效的反弹次数只有 O(log) 次！

    那么我们其实已经知道一个 log^2 的解法了，就是暴力模拟过程+二分
    是否有必要再优化？n\log^2 n 已经 88pts 且常数很小
    终于把心态调好了 :)，0.5h->188pts，优势在我

    先细想一下 O(log^2) 的思路，然后再考虑优化的事：
    我现在在 p 前面，然后如果到 k 的时候第一次被反弹
    说明 v+(s_{k-1}-s_{p-1})<a_k
    也就是 a_k-s_{k-1}>v-s_{p-1}
    那我就是在找第一个满足此要求的后缀
    使用 ST 表维护一下 a_p-s_{p-1} 即可
    
    如果是向前跳呢？
    假设我现在在 p 后面，跳到 k 被反弹
    说明 v+(s_{p}-s_k)<a_k
    也就是说 a_k+s_k>v+s_p
    仍然是维护最大值

    于是就是预处理 O(n\logn)
    查询的时候 log*log=log^2 的时间复杂度
    能获得 88～100pts，看 CCF 的少爷机了（

    折叠不了注释，放后面了。
    */
	return 0;
}
/*
最大的大样例跑 1.4s，看样子是过不了了
不过没必要再往这道题上面砸时间了
0952 passed all samples exp 88~100pts
1142 passed all samples exp 100pts
*/