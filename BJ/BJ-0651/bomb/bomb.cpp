#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[200005],b[200005];
int pre[200005],nxt[200005];
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        memset(pre,0,sizeof(int)*(n+5));
        memset(nxt,0,sizeof(int)*(n+5));
        for(int u,v,i=1;i<=n;i++){
            cin>>u>>v;

        }

        for(int i=1;i<=n;i++){
            pre[i]=min(pre[i-1]+a[i],b[i]);
        }
        for(int i=1;i<=n;i++){
            pre[i]=max(pre[i],pre[i-1]);
        }
        for(int i=n;i;i--){
            nxt[i]=min(nxt[i+1]+a[i],b[i]);
        }
        for(int i=n;i;i--){
            nxt[i]=max(nxt[i],nxt[i+1]);
        }

        while(q--){
            int w,rt;
            cin>>w>>rt;
            int minn=0x3f3f3f3f;
            int mid,l=1,r=n-w-2;
            while(l<r){
                mid=l+r+1>>1;
                if(pre[mid]<=nxt[mid+w+2]){
                    l=mid;
                }else{
                    r=mid-1;
                }
            }
            minn=min(minn,max(pre[l],nxt[l+w+2]));
            l=1,r=n-w-2;
            while(l<r){
                mid=l+r>>1;
                if(pre[mid]>nxt[mid+w+2]){
                    r=mid;
                }else{
                    l=mid+1;
                }
            }
            minn=min(minn,max(pre[r],nxt[r+w+2]));
            cout<<minn<<' ';

        }
    }
    /*
    meijiule

    【题目描述】
    很久以前,_到 n。某天,一只青鸟来到了这条街
    道,此后每天都会停在_,人们的记忆可以由序列 [a 1 , . . . , a n ] 描述,
    其中 a i 表示第 i (1 ≤ i ≤ n) 户人家的记忆中青鸟曾停留的那一户人家的编号;特别地,
    若 a i = 0,则这户人家还没有关于青鸟的记忆。
    之后的日子里,青鸟有_为街上的人们唱歌。每次歌唱,青鸟会停在
    某一_前,歌声使相_记忆,而其他人家的记忆则不
    会发生改变。具体_号从 l 到 r 的人家听见了歌
    声,其中 1 ≤ l ≤ x ≤ _唱会将 a l , . . . , a r 全部修改为 x。
    青鸟唱过许多次歌,每次停留的人家与歌声传递的范围都不尽相同,也就是说,
    青鸟停留的位置与歌_的编号与区间。定义序列
    [b 1 , . . . , b n ] 为 可
    . 达
    . 序
    . 列,当且仅当_ . . , b n ] 的 回
    响
    值为
    p
    ,
    其中
    S
    =
    i=1 b i 。两个可达序列 [b 1 , . . . , b n ] 与 [b 1 , . . . , b n ]
    . . .
    不同,当且仅_n),使得 b i ̸ = b ′ i 。
    你需要求出,所有不同的可达序列的回响值之和对 10 9 + 7 取模后的结果。
    
    他说__
    擦__
    至少__

    __
    _问
    为_
    
    */
    return 0;
}