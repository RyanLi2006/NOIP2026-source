#include<bits/stdc++.h>
#define rep(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define req(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
#define ll long long
#define ull unsigned ll
using namespace std;
const int N=5e5+5;
ll c,t,n,q,a[N],x[N],b,y,r,g[N][22],_g[N][22],s[N];
inline pair<int,ll> calcR(int R,ll tmp){
    req(i,19,0)if(R+(1<<i)-1<=n){
        if(tmp<g[R][i])continue;
        tmp+=s[(R+(1<<i)-1)]-s[R-1];
        R+=(1<<i);
    }
    return make_pair(R,tmp);
}
inline ll calcRR(int R,ll s){
    int le=R,ri=n+1,ans=R;
    while(le<=ri){
        int mid=(le+ri)/2;
        if(x[mid]-x[R]<=s){
            le=mid+1;
            ans=mid;
        }
        else ri=mid-1;
    }
    return ans;
}
inline pair<int,ll> calcL(int L,ll tmp){
    req(i,19,0)if(L>=(1<<i)){
        if(tmp<_g[L][i])continue;
        tmp+=s[L]-s[(L-(1<<i))];
        L-=(1<<i);
    }
    return make_pair(L,tmp);
}
inline int calcLL(int L,ll s){
    int le=0,ri=L,ans=L;
    while(le<=ri){
        int mid=(le+ri)/2;
        if(x[L]-x[mid]<=s){
            ri=mid-1;
            ans=mid;
        }
        else le=mid+1;
    }
    return ans;
}
inline ll ef(ll tmp){
    int L=1,R=n,ans=1;
    while(L<=R){
        int mid=(L+R)/2;
        if(x[mid]>tmp){
            R=mid-1;
            ans=mid;
        }
        else L=mid+1;
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    rep(_,1,t){
        cin>>n>>q;
        rep(i,1,n)cin>>a[i];
        rep(i,1,n)cin>>x[i];
        x[0]=x[1],x[n+1]=x[n];
        rep(i,1,n)g[i][0]=_g[i][0]=a[i];
        rep(i,1,n)s[i]=s[i-1]+a[i];
        s[n+1]=s[n];
        rep(j,1,19)rep(i,1,n){
            if(i+(1<<j)-1>n)continue;
            int mid=i+(1<<(j-1));
            g[i][j]=max(g[i][j-1],g[mid][j-1]-s[mid-1]+s[i-1]);
        }
        rep(j,1,19)rep(i,1,n){
            if(i<(1<<j))continue;
            int mid=i-(1<<(j-1));
            _g[i][j]=max(_g[i][j-1],_g[mid][j-1]-s[i]+s[mid]);
        }
        rep(i,1,q){
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b;
                if(i!=q)cout<<" ";
                continue;
            }
            int R=ef(y);
            int L=R-1;
            if(r<x[R]-y){
                cout<<b;
                if(i!=q)cout<<" ";
                continue;
            }
            r-=x[R]-y;
            while(1){
                bool flag=true;
                auto tmp=calcR(R,b);
                int tmp2=calcRR(R,r);
                if(tmp.first<=tmp2){
                    if(tmp.first!=R)flag=false;
                    r-=x[tmp.first]-x[R];
                    R=tmp.first,b=tmp.second;
                }
                else{
                    b+=s[tmp2]-s[R-1];
                    break;
                }
                if(R==n+1)break;
                if(r<x[R]-x[L])break;
                r-=x[R]-x[L];
                tmp=calcL(L,b),tmp2=calcLL(L,r);
                if(tmp.first>=tmp2){
                    if(tmp.first!=L)flag=false;
                    r-=x[L]-x[tmp.first];
                    L=tmp.first,b=tmp.second;
                }
                else{
                    b+=s[L]-s[tmp2-1];
                    break;
                }
                if(L==0)break;
                if(flag)break;
                if(r<x[R]-x[L])break;
                r-=x[R]-x[L];
            }
            cout<<b;
            if(i!=q)cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}