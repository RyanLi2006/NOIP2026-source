#include<bits/stdc++.h>
using namespace std;
#define int long long 
void read(int &x){
    char c=getchar();
    x=0;
    bool fl=0;
    while(c<'0'||c>'9'){
        if(c=='-')fl=1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    if(fl)x=-x;
}
const int N=5e5+5;
int c,t;
int n,q;
int a[N];
set<int>st;
int x[N];
bool vis[N];
queue<int>qu;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(c);
    read(t);
    while(t--){
        read(n);
        read(q);
        st.clear();
        int maxn=0;
        for(int i=1;i<=n;i++){
            read(a[i]);
            maxn=max(maxn,a[i]);
        }
        for(int i=1;i<=n;i++){
            read(x[i]);
            st.insert(x[i]);
        }
        st.insert(-1e18);
        while(!qu.empty())qu.pop();
        st.insert(1e18);
        for(int i=1;i<=q;i++){
            int xx,y,r;
            read(y);
            read(xx);
            read(r);
            while(!qu.empty()){
                st.insert(qu.front());
                qu.pop();
            }
            bool pos=0;
            int lasf_x1=-1e18;
            int lasf_x2=-1e18;
            int lasf_y2=-1e18;
            int lasf_y1=-1e18;
            while(r>0){
                int nxt;
                if(pos==0)nxt=*st.upper_bound(xx);
                else{
                    auto lo=st.lower_bound(xx);
                    lo--;
                    nxt=*lo;

                }
                if(r<abs(nxt-xx))break;
                r-=abs(nxt-xx);
                xx=nxt;
                int loc=lower_bound(x+1,x+1+n,xx)-x;
                if(y>=a[loc]){
                    y+=a[loc];
                    st.erase(xx);
                    qu.push(xx);
                    if(y>=maxn){
                        if(pos==0){
                            for(int i=loc+1;i<=n&&r>0;i++){
                                
                                if(st.count(x[i])!=0&&x[i]-x[i-1]<=r)y+=a[i];
                                r-=x[i]-x[i-1];
                            }
                        }else{
                            for(int i=loc-1;i>=1&&r>0;i--){
                                if(st.count(x[i])!=0&&x[i+1]-x[i]<=r)y+=a[i];
                                r-=x[i+1]-x[i];
                            }
                        }
                        break;
                    }
                    
                }else{
                    if(lasf_x2==xx&&lasf_y2==y)break;
                    lasf_y2=lasf_y1;
                    lasf_x2=lasf_x1;
                    lasf_x1=xx;
                    lasf_y1=y;
                    pos^=1;
                }
            }
            printf("%lld",y);
            if(i!=q)printf(" ");
        }
        printf("\n");
    }
    return 0;
}