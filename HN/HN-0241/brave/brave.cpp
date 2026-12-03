#include<bits/stdc++.h>
using namespace std;
inline int read(){
    int x=0,f=1; char c=getchar();
    while(c>'9'||c<'0'){ if(c=='-') f=-1; c=getchar(); }
    while(c<='9'&&c>='0'){ x=x*10+c-'0'; c=getchar(); }
    return x*f;
}
typedef long long ll;
const int N=500005;
const ll INF=1e18;
int c,T,n,q;
struct p{
    int a,x;
    bool kil;
}k[N];
bool cmp(p a,p b){
    return a.x<b.x;
}
int cnt=0;
int lnxt(int y){
    int l=1,r=n; int res=-1;
    while(l<=r){
        int mid=(l+r)>>1;
        if(k[mid].x<y){
            l=mid+1;
            res=mid;
        }
        else r=mid-1;
    }
    return res;
}
int rnxt(int y){
    int l=1,r=n; int res=-1;
    while(l<=r){
        int mid=(l+r)>>1;
        if(k[mid].x>y){
            r=mid-1;
            res=mid;
        }
        else l=mid+1;
    }
    return res;
}
void solve(int b,int y,ll r){
    int to=1,cur=y; 
    while(1){
        if(r<=0) break;
        if(to){
			int nxt=rnxt(cur);
			if(cur>k[n].x) break;
			if(k[nxt].x-cur>r||nxt==-1) break;
			r-=(k[nxt].x-cur);
			cur=k[nxt].x;
            if(k[nxt].a<=b){
				 if(!k[nxt].kil){
                    b+=k[nxt].a;
                    k[nxt].kil=1;
				 }
				 else{
                    r--;
                    cur++;
				 }
            }
            else to=0;
        }
        else{
            int nxt=lnxt(cur);
            if(cur<k[1].x) break;
			if(cur-k[nxt].x>r||nxt==-1) break;
			r-=abs(cur-k[nxt].x);
			cur=k[nxt].x;
            if(k[nxt].a<=b){
                if(!k[nxt].kil){
                    b+=k[nxt].a;
                    k[nxt].kil=1;
                }
                else{
                    r--;
                    cur--;
                }
            } 
            else to=1;
        }
    }
    cout<<b<<" ";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),T=read();
    while(T--){
        n=read(),q=read();
        for(int i=1;i<=n;i++) k[i].a=read();
        for(int i=1;i<=n;i++) k[i].x=read();
        sort(k+1,k+n+1,cmp);
        for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++) k[i].kil=0;
            int b,y; ll r; b=read(),y=read(),r=read();
            if(cnt==n||y>k[n].x) cout<<b<<" ";
            else solve(b,y,r);
        }
        cout<<"\n";
    }
    return 0;
}
