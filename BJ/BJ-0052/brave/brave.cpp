#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e5+5;
ll pos[N],a[N],s[N],B,Y,D;
int n,q,tr,L,R,lg[N];
ll st[22][N][2];
void init(){
    for(int i=1;i<=n;i++)st[0][i][0]=s[i]+a[i],st[0][i][1]=a[i]-s[i-1],lg[i]=log2(i);
    for(int i=1;i<=20;i++){
        for(int j=1;j<=n;j++){
            if(j+(1<<i)-1>n)break;
            st[i][j][0]=max(st[i-1][j][0],st[i-1][j+(1<<(i-1))][0]);
            st[i][j][1]=max(st[i-1][j][1],st[i-1][j+(1<<(i-1))][1]);
        }
    }
}
inline ll query(int l,int r,int op){
    int len=lg[r-l+1];
    return max(st[len][l][op],st[len][r-(1<<len)+1][op]);
}
int findnxt(){
    int l=L,r=R,ans=-1,mid;
    if(!tr){
        l=1,r=L;
        while(l<=r){
            int mid=(l+r)>>1;
            if(query(mid,L,0)>B+s[L]){
                ans=mid;l=mid+1;
            }        
            else r=mid-1;
        }
    }
    else{
        l=R,r=n;
        while(l<=r){
            mid=(l+r)>>1;
            if(query(R,mid,1)>B-s[R-1]){
                ans=mid;r=mid-1;
            }
            else l=mid+1;
        }
    }
    return ans;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>pos[i];
    init();
    while(q--){
        cin>>B>>Y>>D;
        int p=lower_bound(pos+1,pos+n+1,Y)-pos-1;
        tr=1;
        L=p,R=p+1;
        //cout<<"NOW "<<p<<" "<<L<<" "<<R<<endl;
        int block=0;
        while(D>0){
            
            int np=findnxt();
            //cout<<"CK "<<np<<endl;
            if(tr&&np==R)block++;
            else if(!tr&&np==L)block++;
            else block=0;
            if(block>=2)break;
            //cout<<"ERR "<<Y<<" "<<tr<<" "<<np<<endl;
            if(tr){
                if(pos[np]-Y>D||np==-1){
                    
                    np=upper_bound(pos+R,pos+n+1,Y+D)-pos-1;
                    B+=s[np]-s[R-1];
                    D=0;
                    break;
                }
                B+=s[np-1]-s[R-1];
                D-=pos[np]-Y;
                Y=pos[np];tr^=1;
                R=np;
            }
            else{
                if(Y-pos[np]>D||np==-1){
                   
                    np=lower_bound(pos+1,pos+L+1,Y-D)-pos;
                    B+=s[L]-s[np-1];
                     D=0;
                    break;
                }
                B+=s[L]-s[np];
                D-=Y-pos[np];
                Y=pos[np];tr^=1;
                L=np;
            }
            //cout<<"NOW "<<p<<" "<<L<<" "<<R<<endl;
        }   
        cout<<B<<" ";
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}