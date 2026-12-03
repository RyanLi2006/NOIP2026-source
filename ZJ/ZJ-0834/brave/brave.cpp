#include<bits/stdc++.h>
#define ls (u<<1)
#define rs (u<<1|1)
using namespace std;
using ll=long long;
const int N=5e5+5;
int c,t,n,q;
ll a[N],x[N],p[N];
ll lr[N<<2],rl[N<<2],sum[N<<2];
void push_up(int u){
    sum[u]=sum[ls]+sum[rs];
    lr[u]=lr[ls]+max(lr[rs]-lr[ls]-sum[ls],0ll);
    rl[u]=rl[rs]+max(rl[ls]-rl[rs]-sum[rs],0ll);
}
void build(int u,int L,int R){
    if(L==R){
        lr[u]=rl[u]=sum[u]=a[L];
        return;
    }
    int mid=(L+R)>>1;
    build(ls,L,mid);
    build(rs,mid+1,R);
    push_up(u);
//    printf("lr[%d,%d]=%d\n",L,R,lr[u]);
}
//int querylr1(int u,int L,int R,int s,ll b);
int querylr(int u,int L,int R,int s,ll b){ // 从s出发最右能走到哪里
    if(b<a[s])return s-1;
    if(L==R)return b>=a[L]?L:L-1;
    if(s==L&&b>=lr[u])return R;
    int mid=(L+R)>>1;
    if(s<=mid){
        int ql=querylr(ls,L,mid,s,b);
        if(ql<mid)return ql;
        return querylr(rs,mid+1,R,mid+1,b+p[mid]-p[s-1]);
    }
    else return querylr(rs,mid+1,R,s,b);
}
//int querylr1(int u,int L,int R,int s,ll b){
//	int res=querylr(u,L,R,s,b);
//	printf("query! %d %d %d %d %lld\n",u,L,R,s,b);
//	return res;
//}
int queryrl(int u,int L,int R,int s,ll b){ // 从s出发最左能走到哪里
    if(b<a[s])return s+1;
    if(L==R)return b>=a[R]?R:R+1;
    if(s==R&&b>=rl[u])return L;
    int mid=(L+R)>>1;
    if(s>mid){
        int qr=queryrl(rs,mid+1,R,s,b);
        if(qr>mid+1)return qr;
        return queryrl(ls,L,mid,mid,b+p[s]-p[mid]);
    }
    else return queryrl(ls,L,mid,s,b);
}
void solve1(int id){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
//    if(id==48364){
//        cout<<"!!!!!!!!!!!!!!!!!!!!!!!!!!!\n";
//        for(int i=1;i<=n;i++)cout<<a[i]<<' ';
//        cout<<'\n';
//        for(int i=1;i<=n;i++)cout<<x[i]<<' ';
//        cout<<'\n';
//    }
    for(int i=1;i<=n;i++)p[i]=p[i-1]+a[i];
    build(1,1,n);
//    cout<<lr[1]<<"!!!\n";
    for(int i=1;i<=q;i++){
        ll b,y,tim;
        cin>>b>>y>>tim;
//		if(id==48364){
//        cout<<b<<' '<<y<<' '<<tim<<'\n';
//    }
        int l=1,r=n;
        while(l<r){ // lower_bound
            int mid=(l+r)>>1;
            if(x[mid]<y)l=mid+1;
            else r=mid;
        }
        int s=r;
        bool d=1; // 初始向右
        if(b<a[s]){
            if(s>1&&b>=a[s-1])s--,d=0;
            else{
                cout<<b;
                if(i<q)cout<<' ';
                continue;
            }
        }
        if(y>x[n]){
            cout<<b;
            if(i<q)cout<<' ';
            continue;
        }
        int minl=s,maxr=s,cnt=0;
        while(1){
            int nx;
            ll nxx;
            if(d){ // 往右走
                nx=querylr(1,1,n,s,b);
//                printf("nx:%d\n",nx); 
                nxx=nx==n?1e10:x[nx+1];
                if(nxx-y>tim){ // 时间用完了
                    int l=1,r=n;
                    while(l<r){ // upper_bound
                        int mid=(l+r)>>1;
                        if(x[mid]<=y+tim)l=mid+1;
                        else r=mid;
                    }
                    if(y+tim>=x[n])nx=n;
                    else nx=l-1;
                    b+=p[nx]-p[s-1];
                    break;
                }
                else{
                    b+=p[nx]-p[s-1];
                    tim-=(nxx-y);
                    y=nxx;
                }
            }
            else{ // 往左走
                nx=queryrl(1,1,n,s,b);
//                printf("nx:%d %d\n",nx,s); 
                nxx=nx==1?-1e10:x[nx-1];
                if(y-nxx>tim){ // 时间用完了
                    int l=1,r=n;
                    while(l<r){ // lower_bound
                        int mid=(l+r)>>1;
                        if(x[mid]<y-tim)l=mid+1;
                        else r=mid;
                    }
                    if(y-tim<=x[1])nx=1;
                    else nx=r;
                    b+=p[s]-p[nx-1];
                    break;
                }
                else{
                    b+=p[s]-p[nx-1];
                    tim-=(y-nxx);
                    y=nxx;
                }
            }
            if(d){
                if(nx>maxr)maxr=nx;
                else if(++cnt>2)break; // 会永远在两个魔物之间反弹
            }
            else{
                if(nx<minl)minl=nx;
                else if(++cnt>2)break;
            }
            d^=1;
            if((x[maxr+1])-(x[minl-1])>tim)break;
            if(d)s=maxr+1;
            else s=minl-1;
        }
        cout<<b;
        if(i<q)cout<<' ';
    }
    cout<<'\n';
}
void solve2(){
	cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=n;i++)p[i]=p[i-1]+a[i];
    while(q--){
    	ll b,y,tim;
        cin>>b>>y>>tim;
        int l=1,r=n;
        while(l<r){ // lower_bound
            int mid=(l+r)>>1;
            if(x[mid]<y)l=mid+1;
            else r=mid;
        }
        int s=r;
        bool d=1; // 初始向右
        if(b<a[s]){
            if(s>1&&b>=a[s-1])s--,d=0;
            else{
                cout<<b<<' ';
                continue;
            }
        }
        if(y>x[n]){
            cout<<b<<' ';
            continue;
        }
        int minl=s,maxr=s,cnt=0;
        while(1){
        	
            if(d){
                for(;s<=n;s++){
                    if(x[s]-y>tim){tim=0;break;}
                    if(b>=a[s])b+=a[s],tim-=y-x[s],y=x[s];
                    else break;
                }
                if(s==n)break;
            }
            else{
                for(;s>=1;s--){
                    if(x[s]-y>tim){tim=0;break;}
                    if(b>=a[s])b+=a[s],tim-=x[s]-y,y=x[s];
                    else break;
                }
                if(s==1)break;
            }
            if(tim<=0)break;
            if(d){
                if(s>maxr)maxr=s;
                else if(++cnt>2)break;
            }
            else{
                if(s<minl)minl=s;
                else if(++cnt>2)break;
            }
            d^=1;
            if((x[maxr+1])-(x[minl-1])>tim)break;
            if(d)s=maxr+1;
            else s=minl-1;
        }
        cout<<b<<' ';
	}
    cout<<'\n';
}
int main(){
   freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        solve1(i);
    }
    return 0;
}
/*
可以二分找转折点。转折点的攻击力以斐波那契数递增，因此不会太多。希望常数小一点吧。
哦不不不，发现二分并不好O(1)判断能否走到，我想到了一个神奇做法，
线段树维护一个区间从左走到右至少需要多少的初始攻击力，我发现这个信息是可合并的。
这样应该可以成为正解了吧。
11:30 码完但是长长史山，可能要调很久。
g++ brave.cpp -o brave.exe -std=c++14

1 1
6 1
21 7 22 22 15 3 
-24 -6 7 8 27 39 
12 4 399

*/
