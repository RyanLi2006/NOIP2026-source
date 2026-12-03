#include <iostream>
#include <cassert>
using namespace std;
#define gc getchar
// #define int long long
#define ll long long
const int N=5e5+5;
int cid,test;
int n,q,a[N],x[N],lg2[N];
ll mx[20][N],mx2[20][N],sm[N];
ll gmx(int l,int r){
    int olen=lg2[r-l+1];
    return max(mx[olen][l],mx[olen][r-(1<<olen)+1]);
}
ll gmx2(int l,int r){
    int olen=lg2[r-l+1];
    return max(mx2[olen][l],mx2[olen][r-(1<<olen)+1]);
}
// find2(r,n,w-sm[r-1]);//a[j]-sm[j-1]>xx
int find2(int l,int r,ll xx){
    int lll=l;
    int res=r;
    while(l<=r){
        int mid=l+r>>1;
        if(gmx(lll,mid)>xx) res=mid,r=mid-1;
        else l=mid+1;
    }
    return res;
}
// int j=find3(1,l,w+sm[l]);//[1,l] 最大的 j 满足 xx<a[j]+sm[j]
int find3(int l,int r,ll xx){
    int rr=r,res=l;
    while(l<=r){
        int mid=l+r>>1;
        if(gmx2(mid,rr)>xx) res=mid,l=mid+1;
        else r=mid-1;
    }
    // ass
    return res;
}
int find4(ll xx){
    int l=1,r=n,res=n;
    while(l<=r){
        int mid=l+r>>1;
        if(x[mid]>=xx) res=mid,r=mid-1;
        else l=mid+1;
    }
    return res;
}
int find5(ll xx){
    int l=1,r=n,res=0;
    while(l<=r){
        int mid=l+r>>1;
        if(x[mid]<=xx) res=mid,l=mid+1;
        else r=mid-1;
    }
    return res;
}
inline int ri(){
    int xx=0,xf=1;
    char ch=gc();
    while(ch<'0'||ch>'9'){
        if(ch=='-') xf=-1;
        ch=gc();
    }
    while(ch>='0'&&ch<='9'){
        xx=(xx<<3)+(xx<<1)+(ch^48);
        ch=gc();
    }
    return xx*xf;
}
inline ll rl(){
    ll xx=0;
    int xf=1;
    char ch=gc();
    while(ch<'0'||ch>'9'){
        if(ch=='-') xf=-1;
        ch=gc();
    }
    while(ch>='0'&&ch<='9'){
        xx=(xx<<3ll)+(xx<<1ll)+(ch^48);
        ch=gc();
    }
    return xx*xf;
}
int main(){
    // ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cid=ri();test=ri();
    // cin>>cid>>test;
    lg2[0]=-1;
    for(int i=1;i<N;i++) lg2[i]=lg2[i>>1]+1;
    // int now=0;
    while(test--){
        // ++now;
        n=ri();q=ri();
        // cin>>n>>q;
        for(int i=1;i<=n;i++) sm[i]=0;
        for(int j=0;j<20;j++){
            for(int i=1;i<=(n-(1<<j)+1);i++) mx[j][i]=mx2[j][i]=0;
        }
        for(int i=1;i<=n;i++) a[i]=ri(),sm[i]=sm[i-1]+1ll*a[i];
        for(int i=1;i<=n;i++) mx[0][i]=1ll*a[i]-sm[i-1],mx2[0][i]=1ll*a[i]+sm[i];
        for(int j=1;j<20;j++){
            for(int i=1;i<=(n-(1<<j)+1);i++){
                mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<(j-1))]);
                mx2[j][i]=max(mx2[j-1][i],mx2[j-1][i+(1<<(j-1))]);
            }
        }
        for(int i=1;i<=n;i++) x[i]=ri();
        while(q--){
            int y,l=0,r;
            ll tim,w;
            w=rl();y=ri();tim=rl();
            // cin>>w>>y>>tim;
            if(y>x[n]){
                cout<<w<<' ';
                continue;
            }
            r=find4(y);l=r-1;
            for(int lun=1;;lun++){
                // cout<<y<<' '<<w<<' '<<tim<<' '<<r<<'\n';
                // assert(tim>0);
                if(lun&1){
                    if(w<a[r]){
                        if(lun>1){
                            cout<<w<<' ';
                            break;
                        }
                        else{
                            /**/if(x[r]-y+1>=tim){
                                cout<<w<<' ';
                                break;
                            }
                            else tim-=(x[r]-y+1),y=x[r]-1;
                        }
                    }
                    else{
                        if(gmx(r,n)<=w-sm[r-1]){
                            //找到 time 结束的位置
                            int p2=max(find5(1ll*y+tim),r-1);
                            cout<<w+sm[p2]-sm[r-1]<<' ';
                            break;
                        }
                        else{
                            /*






                            改ll







                            */
                            int j=find2(r,n,w-sm[r-1]);//a[j]-sm[j-1]>xx
                            // cout<<j<<' ';
                            assert(j<=n);
                            // if()
                            if(x[j]-y-1>=tim){
                                //找到tim结束的位置
                                int p2=find5(1ll*y+tim);//最大的 p2 x[p2]<=xx
                                p2=max(p2,r-1);
                                cout<<sm[p2]-sm[r-1]+w<<' ';
                                break;
                            }
                            else{
                                if(x[j]-y+1>=tim){
                                    cout<<w+sm[j-1]-sm[r-1]<<' ';
                                    break;
                                }
                                else{
                                    tim-=(x[j]-y+1);
                                    y=x[j]-1;
                                    w+=sm[j-1]-sm[r-1];
                                    r=j;
                                }
                            }
                        }
                    }
                }
                else{
                    if(l==0){
                        cout<<w<<' ';
                        break;
                    }
                    if(w<a[l]){
                        cout<<w<<' ';
                        break;
                    }
                    else{
                        //gmx2 a[j]+sm[j] 
                        if(gmx2(1,l)<=w+sm[l]){
                            int p2=find4(1ll*y-tim);
                            p2=min(p2,l+1);
                            cout<<w+sm[l]-sm[p2-1]<<' ';
                            break;
                        }
                        else{
                            int j=find3(1,l,w+sm[l]);//[1,l] 最大的 j 满足 xx<a[j]+sm[j]
                            if(y-x[j]-1>=tim){
                                //找到 tim 结束的位置
                                int p2=find4(1ll*y-tim);//最小的 p2 x[p2]>=xx
                                p2=min(p2,l+1);
                                //todo x 的重名问题！
                                // if(now==96545) cerr<<w+sm[l]-sm[p2-1]<<' ';
                                cout<<w+sm[l]-sm[p2-1]<<' ';
                                break;
                            }
                            else{
                                if(y-x[j]+1>=tim){
                                    // if(now==96545) cerr<<w+sm[l]-sm[j]<<' ';
                                    cout<<w+sm[l]-sm[j]<<' ';
                                    break;
                                }
                                else{
                                    tim-=(y-x[j]+1);
                                    y=x[j]+1;
                                    w+=sm[l]-sm[j];
                                    l=j;
                                }
                            }
                        }

                    }
                }
            }
            
        }
        cout<<'\n';
    }
    return 0;
}