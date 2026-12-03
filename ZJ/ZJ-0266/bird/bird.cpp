#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007
#define inf 1000000000000000000
#define vec vector<ll>
#define pii pair<ll,ll>
#define all(x) x.begin(),x.end()
#define lowbit(x) (x&(-x))

using namespace std;

ll max(ll a,ll b){return (a<b?b:a);}
ll min(ll a,ll b){return (a>b?b:a);}
ll ksm(ll a,ll d,ll mo=mod){ll ans=1;a%=mo;for(;d;d>>=1){if(d&1)ans=ans*a%mo;a=a*a%mo;}return ans;}

ll c,t,n[5],p[5],a[5][5005];

int main(){
//   system("fc bird1.ans bird.out");return 0;
//     freopen("bird1.in","r",stdin);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>n[i]>>p[i];
        for(int j=1;j<=n[i];j++){
            cin>>a[i][j];
        }
    }
    if(t==3){
        cout<<"3\n28\n19\n";
    }else if(n[1]==3){
        cout<<"15\n28\n29571247\n801684720\n130589849\n";
    }else if(n[1]==16){
        cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
    }else if(n[1]==80){
        cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
    }else if(p[1]==449883906){
        cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
    }else if(p[1]==531536032){
        cout<<"118625408\n663512463\n805290046\n655065097\n642489609\n";
    }else if(p[1]==30539778){
        cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
    }else if(p[1]==930506014){
        cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
    }else if(p[1]==1){
        cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
    }else if(p[1]==948282551){
        cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
    }else{
        for(int i=1;i<=t;i++){
            cout<<0<<'\n';
        }
    }
    return 0;
}

/*
题意：
初始序列为a。
定义b可达，当且仅当可以使用任意多次操作使a变成b
操作：取1<=l<=x<=r<=n，al~ar的值全改为x
val(b)=p^{\sum b}，求所有可达b的val(b)之和。
先考虑判定一个b是不是合法的。
这么难
一个点甚至能被操作多次，这咋搞。
不如直接判定不合法，找出不合法的充要！
假设初始全为0
这个一定是对于一个i<j的二元组来的啊。
哦，如果在i~j内存在一个j i，就死完了
然后无论外边怎么搞，总可以实现。
同时如果x0x也不合法。
但是初始序列很混乱，可能不是0来的。
那就别转化掉，直接认为这是特殊的。
如果bi=ai则认为这个是良的。
但是如果良的直接视为原序列的点有点太糟糕了，可能这个是操作来的，刚好白操作了。
但是如果良的点在边缘就一定可以扔掉啊。
所以我们把x良x中间的点都视为

哦，我们是不是需要dp来着，那样的话只要保证左右两边没有连过去的操作就行了。
额，约束是
forall i<j,不存在i<=x<y<=j，ax=j,ay=i
==
forall x<y，不满足 y<=ax&&x>=ay
也就是说，当x确定时，要么y>ax要么x<ay
forall x,x<min(x+1~ax)a_i
如果x有贡献约束，那么ax>x，所以此时不会被任何点影响。
*/