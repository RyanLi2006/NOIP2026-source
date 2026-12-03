#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e5+114;
int a[maxn];
int pre[maxn];
int pos[maxn];
int n,q;
int st[20][maxn];
int lg[maxn];
void init(){
    for(int i=1;i<=n;i++){
        st[0][i]=a[i];
    }
    for(int j=1;j<20;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
        }
    }
    lg[1]=0;
    for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
}
int query(int l,int r){
    int L=lg[r-l+1];
    return max(st[L][l],st[L][r-(1<<L)+1]);
}
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>pos[i];
    init();
    while(q--){
        int b,y,t;
        cin>>b>>y>>t;
        int lt=0,rt=n+1;
        while(lt+1<rt){
            int mid=(lt+rt)>>1;
            if(pos[mid]<y) lt=mid;
            else rt=mid;
        }
        int l=lt,r=rt;
        //两个方向上下一个面对的敌人是 l,r
        int f=1;//1 正方向 -1 逆方向
        while(t>0){
            if((l==0||a[l]>b)&&(r==n+1||a[r]>b)){
                //无法打败任何魔物
                break;
            }else if(f==1){
                if(r==n+1) break;
                else{
                    //是否能走到 pos[r]
                    if(pos[r]-y<=t){
                        t-=(pos[r]-y);
                        y=pos[r];
                        if(a[r]>b){
                            f*=-1;
                        }else{
                            //找到能打败的段
                            lt=r,rt=n+1;
                            while(lt+1<rt){
                                int mid=(lt+rt)>>1;
                                if(query(r,mid)<=b&&pos[mid]-y<=t) lt=mid;
                                else rt=mid;
                            }
                            //可以打败 [r,lt]
                            b+=pre[lt]-pre[r-1];
                            t-=(pos[lt]-y);
                            y=pos[lt];
                            r=rt;
                        }
                    }else break;    
                }
            }else{
                if(l==0) break;
                else{
                    //是否能走到 pos[l]
                    if(y-pos[l]<=t){
                        t-=(y-pos[l]);
                        y=pos[l];
                        if(a[l]>b){
                            f*=-1;
                        }else{
                            //找到能打败的段
                            int lt=0,rt=l;
                            while(lt+1<rt){
                                int mid=(lt+rt)>>1;
                                if(query(mid,l)<=b&&y-pos[mid]<=t) rt=mid;
                                else lt=mid;
                            }
                            //可以打败 [rt,l]
                            b+=pre[l]-pre[rt-1];
                            t-=(y-pos[rt]);
                            y=pos[rt];
                            l=lt;
                        }
                    }else break;
                }
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        work();
        for(int i=0;i<=n+1;i++){
            a[i]=pre[i]=pos[i]=lg[i]=0;
            for(int j=0;j<20;j++) st[j][i]=0;
        }
    }
    return 0;
}