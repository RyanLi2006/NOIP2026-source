/*
0937:kai B
0948:这东西似乎在线不了，要离线。
0951:控制变量。当b,y一样时，按照r排序。如果此时都在第一怪左，我们找到第一个>b的怪。
然后处理询问，如果单位时间内到不了这里就到不料这里。算前缀和。
如果b不变，y变r变，按y排序，处理r的方法是类似的。
1000:如果b,y,r都变呢。考虑双指针。先按照b排序，再按y排序，再按r排序。
攻击力在变大的时候能第一个挡住它的怪也在往右移。这样就可以了。
1015:令下面的r都为ti.
1033:为啥不对！！！
1035:别研究那破D性质了，快写暴力！
1045:你看又急，跳题吧。
1153:没得写只能回来看B。
1221:我居然写对了？！目前预估[90+36+0+0]=126.
*/
#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
long long ctest,_,n,q,a[N],x[N];
long long sum[N],ma[N];
struct node{
    long long b,y,ti,id,ans;
}ask[N];
bool cmp(node x,node y){
    return x.b==y.b ? (x.y==y.y ? x.ti<y.ti : x.y<y.y) : x.b<y.b;
}
bool cmp2(node x,node y){
    return x.id<y.id;
}
bool TA,TB,TC,TD;
void pianfen(int xx){
    if(xx==1||xx==2||xx==4||xx==5||xx==6)TA=1;
    if(xx==3||xx==10||xx==11||xx==12)TB=1;
    if(xx>=15&&xx<=17)TC=1;
    if(xx==18||xx==19)TD=1;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>ctest>>_;
    pianfen(ctest);
    while(_--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ma[i]=max(ma[i-1],a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            cin>>ask[i].b>>ask[i].y>>ask[i].ti;
            ask[i].id=i;
        }
        //cout<<"here\n";
        for(int ttt=1;ttt<=q;ttt++){
            long long b=ask[ttt].b,y=ask[ttt].y,ti=ask[ttt].ti;
            int zhengfu=1,zuo=-1,you=-1,no=0,ji=0;
            for(int i=1;i<=n;i++){
                if(x[i]>=y){
                    if(ti>=x[i]-y){
                        ti-=(x[i]-y);
                        y=i;
                        if(b>=a[i])b+=a[i],you=i+1,zuo=i-1;
                        else you=i,zuo=i-1,zhengfu=0;
                    }
                    else no=1;
                    break;
                }
            }
            //cout<<"for zuo="<<zuo<<",you="<<you<<"\n";
            if(you==-1)no=1;
            if(no){
                cout<<b<<" ";
                continue;
            }
            while(ti>0){
                //cout<<ti<<"\n";
                if(ji>3)break;
                if(zhengfu){
                    if(you==n+1){
                        break;
                    }
                    if(ti>=x[you]-x[y]){
                        ti-=(x[you]-x[y]),y=you;
                        if(b>=a[you])b+=a[you],you++,ji=0;
                        else zhengfu=0,ji++;
                    }
                    else{
                        break;
                    }
                }
                else{
                    if(zuo==0){
                        break;
                    }
                    if(ti>=x[y]-x[zuo]){
                        ti-=(x[y]-x[zuo]),y=zuo;
                        if(b>=a[zuo])b+=a[zuo],zuo--,ji=0;
                        else zhengfu=1,ji++;
                    }
                    else{
                        break;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
        continue;
        if(!TD)continue;
        sort(ask+1,ask+1+q,cmp);
        for(int i=1,now=0;i<=q;i++){//now表示当前第一个挡住它的怪
            long long b=ask[i].b,y=ask[i].y,ti=ask[i].ti;
            //cout<<"\nnow ask for"<<b<<" "<<y<<" "<<ti<<"\n";
            //攻击力，初始坐标，时长
            if(b+sum[now-1]>=ma[now]){
                while(now<=n&&b+sum[now-1]>=ma[now])now++;//可能有问题
            }
            //cout<<"now="<<now<<"\n";
            if(x[now-1]-y<=ti){
                ask[i].ans=sum[now-1]+b;
                continue;
            }
            long long l=1,r=now,tar=0;
            while(l<=r){
                long long mid=(l+r)>>1;
                if(x[mid]-y>ti)tar=mid,r=mid-1;
                else l=mid+1;
            }
            //cout<<"tar is"<<tar<<"\n";
            ask[i].ans=b+sum[tar-1];
        }
        sort(ask+1,ask+1+q,cmp2);
        for(int i=1;i<=q;i++)cout<<ask[i].ans<<" ";
        cout<<"\n";
    }
    return 0;
}