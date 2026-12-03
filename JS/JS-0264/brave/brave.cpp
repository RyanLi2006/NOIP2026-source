#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 600007;
int C,T,n,q,lg[N];
int a[N],x[N],lt[N][22],rt[N][22],sum[N];
int askl(int l,int r){
    int len = lg[r - l + 1];
    return max(lt[l][len],lt[r - (1 << len) + 1][len]);
}
int askr(int l,int r){
    int len = lg[r - l + 1];
    return max(rt[l][len],rt[r - (1 << len) + 1][len]);
}
bool deal(int xx,int &y,int &k){
    if(k >= abs(xx - y)){
        k -= abs(xx - y);
        y = xx;
        return 0;
    }return 1;
}
int cal(int b,int y,int k){
    int pos = upper_bound(x+1,x+n+1,y) - x,dir = 1,flag = 0;
    int L = pos - 1,R = pos;
    //cout<<L<<" "<<R<<"\n";
    //cout<<a[pos] - y<<endl;
    if(pos > n || x[pos] - y > k) return b;
    while(k){
        if(dir > 0){
            if(a[R] > b) {
                if(flag) return b;
                else{
                    if(deal(x[R],y,k)) return b;
                    dir = -1,flag = 1;
                    continue;
                }
            }
            else{
                flag = 0;
                int l = R,r = n+1,res = n+1,mid;
                while(l < r){
                    mid = l + r >> 1;
                    if(askr(R,mid) > b) r = mid,res = mid;
                    else l = mid + 1;
                }
                //cout<<res<<"\n";
                if(x[res] - y > k){
                    l = R-1,r = n+1,res = R-1,mid;
                    while(l < r){
                        mid = l + r + 1>> 1;
                        if(x[mid] - y <= k) l = mid,res = mid;
                        else r = mid - 1;
                    }return b + sum[res] - sum[R-1];
                    //res nengqudao
                }else {
                    deal(x[res],y,k);
                    dir = -1;
                    b += sum[res - 1] - sum[R - 1];
                    R = res;
                    //zai res dabuguo
                }
            }
        }else{
            if(a[L] > b) {
                if(flag) return b;
                else{
                    if(deal(x[L],y,k)) return b;
                    dir = 1,flag = 1;
                    continue;
                }
            }
            else{
                flag = 0;
                int l = 0,r = L,res = 0,mid;
                while(l < r){
                    mid = l + r + 1>> 1;
                    if(askl(mid,L) > b) l = mid,res = mid;
                    else r = mid - 1;
                }
                if(y - x[res] > k){
                    l = 0,r = L+1,res = L+1,mid;
                    while(l < r){
                        mid = l + r >> 1;
                        if(y - x[mid] <= k) r = mid,res = mid;
                        else l = mid + 1;
                    }//cout<<res<<"\n";
                    return b + sum[L] - sum[res-1];
                }else {
                    deal(x[res],y,k);
                    dir = 1;
                    b += sum[L] - sum[res];
                    L = res;
                }
            }
        }
    }
    return b;
}
void solve(int id){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i] = sum[i-1] + a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    //cout<<"ready!\n";
    a[n+1] = 1e16,x[n+1] = 1e16;
    a[0] = 1e16,x[0] = -1e16;
    for(int i=1;i<=n;i++) rt[i][0] = a[i] - a[i-1],lt[i][0] = a[i] - a[i+1];
    for(int j=1;j<20;j++){
        for(int i=1;i + (1 << j) - 1 <= n;i++) {
            rt[i][j] = max(rt[i][j-1],rt[i + (1 << j-1)][j-1]);
            lt[i][j] = max(lt[i][j-1],lt[i + (1 << j-1)][j-1]);
        }
    }
    while(q--) {
        int b,y,k;
        cin>>b>>y>>k;
        cout<<cal(b,y,k)<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    for(int i=2;i<N;i++) lg[i] = lg[i >> 1] + 1;
    for(int i=1;i<=T;i++) solve(i);
}
