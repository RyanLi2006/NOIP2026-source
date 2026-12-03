#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<int> a(n+5,0);//魔物攻击力
        vector<int> x(n+5,-0x3f3f3f3f);//魔物坐标
        vector<ll> sum(n+5,0);//魔物攻击力的前缀和
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
        while(q--){
            ll b,y,r,nxt=n+1,pre=0,time=0;//pre表示左边第一个魔物 nxt表示右边第一个
            cin>>b>>y>>r;
            int l=1,rr=n,mid;
            //二分查找开始时下一个魔物的位置
            while(l<=rr){
                mid=(l+rr)>>1;
                if(x[mid]>y){
                    nxt=mid;
                    pre=nxt-1;
                    rr=mid-1;
                }
                else{
                    l=mid+1;
                }
            }
            //在最右边，一个魔物都碰不到
            if(nxt==n+1){
                cout<<b<<" ";
                continue;
            }
            //两边的魔物都打不过
            if(a[nxt]>b&&a[pre]>b){
                cout<<b<<" ";
                continue;
            }
            while(time<=r){
                //可以向右
                if(a[nxt]<=b){
                    //到右边第一个魔物要的时间
                    time+=x[nxt]-y;
                    //无法到达右边第一个魔物
                    if(time>r)break;
                    int eend=nxt;//eend表示向右可以打到哪一个魔物
                    //从右边第一个魔物开始
                    for(int i=nxt;i<=n;i++){
                        //判断最右边可以打到哪一个
                        if(b+sum[i]-sum[nxt]>=a[i]&&time+x[i]-x[nxt]<=r){
                            eend=i;
                        }
                        else{
                            break;
                        }
                    }
                    //攻击力增加打的魔物攻击力总和
                    b+=sum[eend]-sum[nxt-1];
                    //更新右边第一个魔物
                    nxt=eend+1;
                    //减去时间
                    time+=x[eend]-y;
                    //更新当前位置
                    y=x[eend];
                    //右边被打完了或者没时间了
                    if(eend==n||time>r)break;
                }
                else{
                    //重新回到y要花的时间
                    time+=2*(x[nxt]-y);
                    //时间不够
                    if(time>r)break;
                    int eend=pre;//eend表示向左可以打到哪一个魔物
                    for(int i=pre;i>=1;i--){
                        //判断最左边可以打到哪一个
                        if(b+sum[pre]-sum[i]>=a[i]&&r>=y-x[i]+time){
                            eend=i;
                        }
                        else{
                            break;
                        }
                    }
                    b+=sum[pre]-sum[eend-1];
                    pre=eend-1;
                    //到到左边打不过的魔物后转向
                    time+=y-x[pre];
                    //更新位置
                    y=x[pre];
                    //左边魔物被打完了或者没时间了
                    if(eend==1||time>r)break;
                }
                //时间够但是左右两边的魔物都打不过
                if(a[nxt]>b&&a[pre]>b){
                    cout<<b<<" ";
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}

