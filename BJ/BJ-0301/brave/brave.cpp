#include<bits/stdc++.h>
using namespace std;
using lld=long long;
int n,q;
struct node{
    lld x,a;
};
vector<node> a;
vector<lld> pre,need;
bool cmp(node a,node b){
    return a.x<b.x;
}
lld solve1(lld val,lld tp,lld T){
    int l=1,r=n,pos;
    while(l<=r){
        int mid=(l+r)>>1;
        if(a[mid].x>tp) r=mid-1,pos=mid;
        else l=mid+1;
        //cout<<111;
    }
    if(tp>a[n].x) return val;
    int R=pos,L=pos-1;
    bool dir=1;
    int fail=0;
    while(1){
        if((R>n&&dir==1)||(L<1&&dir==0)||fail>1) break;
        if(dir==1){
            if(T-abs(tp-a[R].x)<0) break;
            bool win=(a[R].a<=val);
            T-=abs(tp-a[R].x);
            tp=a[R].x;
            if(win){
                val+=a[R].a;
                R++;
                fail=0;
            }
            else{
                dir=0;
                fail++;
            }
        }
        else{
            if(T-abs(tp-a[L].x)<0) break;
            bool win=abs(a[L].a<=val);
            T-=abs(tp-a[L].x);
            tp=a[L].x;
            if(win){
                val+=a[L].a;
                L--;
                fail=0;
            }
            else dir=1,fail++;
        }
    }
    return val;
}
lld solve2(lld val,lld tp,lld T){
    int l=1,r=n,R=0,L=1;
    while(l<=r){
        int mid=(l+r)>>1;
        // cerr<<mid<<' ';
        if(abs(a[mid].x-tp)-T>0) r=mid-1;
        else l=mid+1,R=mid;
        //cout<<111;
    }
    int ans=0;
    //cerr<<L<<' '<<R<<'\n';
    while(L<=R){
        int mid=(L+R)>>1;
        if(need[mid]>val) R=mid-1;
        else L=mid+1,ans=mid;
    }
    return val+pre[ans];
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        a.resize(n+1);
        pre.resize(n+1);
        need.resize(n+1);
        for(int i=1;i<=n;i++){
            cin>>a[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
        }
        sort(a.begin()+1,a.end(),cmp);
        for(int i=1;i<=n;i++){
            pre[i]=pre[i-1]+a[i].a;
            need[i]=max(need[i-1],a[i].a-pre[i-1]);
        }
        //int Q=q;
        //lld ans=0;
        while(q--){
            lld val,tp,T;
            cin>>val>>tp>>T;
            // if(c==18||c==19||c==0){
            //     if(q==Q-1) ans=solve1(val,tp,T);
            //     cout<<ans<<' ';
            // }
            if(c<=9) cout<<solve1(val,tp,T)<<' ';//10:16 36 pts
            if(c>=15&&c<=17) cout<<solve2(val,tp,T)<<' ';//10:49 12 pts 
        }
        cout<<'\n';
    }
    return 0;
}
//10:14 啊！条了半天，原来是变量int存不下阿！