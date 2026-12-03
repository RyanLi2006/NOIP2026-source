#include<bits/stdc++.h>
#define int long long
using namespace std;
struct monster{
    int val,pos;
};
const int N=5*1e5+5;
int n,q;
monster a[N];
int mid_s(int x){
    int ans=n+5;
    int l=1,r=n;
    while(l<=r){
        int mid=(l+r)/2;
        if(a[mid].pos>=x){
            ans=mid;
            r=mid-1;
        }
        else l=mid+1;
    }
    return ans;
}
bool cmp(monster a,monster b){
    return a.pos<b.pos;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].val;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].pos;
        }
        sort(a+1,a+n+1,cmp);
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            bool op=1;
            int nxt=mid_s(y);
            if(nxt>n){
                cout<<b<<' ';
                continue;
            }
            int tim=0,now=y,left=nxt-1,right=nxt,val=b;
            bool flag=0;
            while(tim<=r){
                if(op==1){
                    if(right>n) break;
                    tim+=a[right].pos-now;
                    now=a[right].pos;
                    if(tim>r) break;
                    if(val>=a[right].val){
                        val+=a[right].val;
                        right++;
                        flag=0;
                    }
                    else{
                        op=0;
                        if(flag) break;
                        flag=1;
                    }
                }
                else{
                    if(left<1) break;
                    tim+=now-a[left].pos;
                    now=a[left].pos;
                    if(tim>r) break;
                    if(val>=a[left].val){
                        val+=a[left].val;
                        left--;
                        flag=0;
                    }
                    else{
                        op=1;
                        if(flag) break;
                        flag=1;
                    }
                }
            }
            cout<<val<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
