#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
const int N=5e5+5;
int a[N],pos[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    a[n+1]=a[0]=0;
    for(int i=1;i<=n;i++) cin>>pos[i];
    while(q--){
        long long att;int x,t;//攻击力，坐标，时长，
        cin>>att>>x>>t;
        if(x<pos[1]){
        	for(int i=1;i<=n;i++){
        		if(t-pos[i]+x<0) break;
        		t-=pos[i]-x;
        		if(att>=a[i]) att+=a[i];
        		else break;
        		x=pos[i];
			}
			cout<<att<<' ';
			continue;
		}
        //这样看好像能过诶，有机会，只要数据稍微水一点，给我来个陈教练式数据，我就美美拿下了
        //这里先杀第一只，确认初始位置
        int kx=upper_bound(pos+1,pos+n+1,x)-pos;//这个点的位置
        //cout<<kx<<'\n';
        bool qx=true;
        int l,r;
        if(kx>n){//不回来吃饭了?
            cout<<att<<' ';
            continue;
        }
        if(a[kx]<=att){
            l=kx,r=kx;
            t-=pos[kx]-x;
            if(t<0){
                cout<<att<<' ';//时间不够用
                continue;
            }
            att+=a[kx];
        }else{
            qx=false;
            if(kx==1) {
                cout<<att<<' ';
                continue;
            }//又一个不回来吃饭的
            else{
                kx--;
                if(a[kx]<=att){//总算打得过了
                    att+=a[kx];
                    t-=2*pos[kx+1]-x+pos[kx];
                    l=kx,r=kx;
                    if(t<0){//时间依旧不够用
                        cout<<att<<' ';
                        continue;
                    }
                }else{//惊世大区
                    cout<<att<<' ';
                    continue;
                }
            }
        }
        while(t>0){//终于开始准备
        //cout<<l<<' '<<r<<endl;
            if(qx){//
                while((t-pos[r+1]+pos[r]>=0)&&att>=a[r+1]&&r<n) att+=a[r+1],t-=pos[r+1]-pos[r],r++;
                if(t-pos[r+1]+pos[r]<0) break;
                if(r==n) break;
                //得赶去l处
                t-=pos[r+1]-pos[l];
            }else{
                while((t-pos[l]+pos[l-1]>=0)&&att>=a[l-1]&&l>1) att+=a[--l],t-=pos[l+1]-pos[l];
                if(t-pos[l]+pos[l-1]<0) break;
                if(l==1) break;
                t-=pos[r]-pos[l-1];
            }
            if(a[l-1]>att&&a[r+1]>att) break;
            qx=!qx;
            
        }//由于出事了，所以二分计划被撤回，被迫继续开始玩双指针，但C性质依旧是很好的
        cout<<att<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
/*
这题大概率为蓝或紫，我先去打后两题暴力再来解
算了，直接来切掉得了，反正200分后随便拿点分都随便稳拿省一
n,q<=5e5，这种情况下只可能为O(nlogn)解法
暴力很好想，直接模拟就行
用一个双指针模拟就秒杀了
但模拟只能通过9个测试点

开始思考正解
我们先思考我们的时间究竟是为何如此慢，我们会发现究其原因是因为q太多了
那我们就可以直接使用非常雷霆的方法：直接同时操作不就行了？
每次看一边方向，直接左一遍又一遍看能打到哪里
这个时候的时间复杂度为O((n+q)*k),k为转向次数
由于t有限，我们可以计算一下最坏情况
也就是log的情况
并且同时还需要加上upper_bound或lower_bound 的log
这种情况其实还不如直接针对每个query直接看左右怎么跑，
计算一下
大概是在2e9,还是太慢了
我还剩两个半小时，看一下能否留出1个小时打后两题


首先，假设勇者拥有无限时间，此时仅有3种情况
1:左边被清图，右边卡在第r只怪
2:右边被清图，左边卡在第l只怪（当然可能是还没打）
3:死循环（被肘成区了）

看一下目前的瓶颈
O(q)的查询，每个分别询问

O(sqrt(n))的碰壁次数

O(log(n))的二分查找

思考如何把碰壁次数给弄掉，至少得也搞成log，sqrt实在太伤了
思考一下，预处理肯定有用，但暂时不知道怎么用
除了预处理出个前缀和/后缀和外，

我们还可以预处理出什么？
好像难预处理出什么额外的东西了，
但有一个好处，这个所谓的碰壁次数其实很小

看一下特殊性质吧，一般而言，特殊性质里藏着提示，就像上一题一样
额，看了半天没看出提示，我只知道我这题保底有17*4分
再想一会儿吧，最后两题留出2个小时（如果这题我未能切掉的话）

恩，没切掉，但是又想出了那8分怎么拿，19*4分还是挺好看的

再努力想一下吧

突然发现最初的思路应该是对的
最初的思路可以达到n*sqrt(n)（最坏情况），也就会被卡掉几个点，相信CCF评测机
到时候大不了削一下常数
不对，这是O(nsqrt(t))
t<=1e5
稍微溢出了一点，不过开了O2后大概率能过
直接说思路吧
不对，好像还是不行
直接打暴力+特殊性质吧，不打了，得给后两题暴力多留一点时间
只能希望这次分数线不要超出200太多，反正我200肯定能拿到

坏了，总结写一下，200太奢侈了，预计拿分

*/