#include<bits/stdc++.h>
using namespace std;
const int N=500005;
int a[N],X[N],nxt[N][50],pre[N][50];
long long sum[N];
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int Case,T;
    cin >> Case >> T;
    while(T--){
        int n,q;
        cin >> n >> q;
        for(int i=0;i<n;++i) cin >> a[i];
        for(int i=0;i<n;++i) cin >> X[i];
        sum[0]=0;
        for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i-1];
        for(int j=0;j<50;++j) nxt[n][j]=n;
        for(int i=n-1;i>=0;--i){
            for(int j=0;j<50;++j) nxt[i][j]=nxt[i+1][j];
            for(int j=0;j<=__lg(a[i]);++j) nxt[i][j]=i;
        }
        for(int i=0;i<n;++i){
            for(int j=0;j<50;++j) pre[i][j]=(i==0?-1:pre[i-1][j]);
            for(int j=0;j<=__lg(a[i]);++j) pre[i][j]=i;
        }
        for(int I=0;I<q;++I){
            long long val;
            int pos;
            long long rem;
            cin >> val >> pos >> rem;
            int op=1,r=int(upper_bound(X,X+n,pos)-X),l=r-1;
            bool tag=false;
            while(rem>0){
                if(op==1){
                    if(r>=n) break;
                    assert(pos<=X[r]);
                    if(X[r]-pos>rem) break;
                    rem-=(X[r]-pos);
                    pos=X[r];
                    const int i=nxt[r][__lg(val)],mx=int(upper_bound(X,X+n,pos+rem)-X)-1;
                    if(i<=mx){
                        val+=sum[i]-sum[r];
                        rem-=(X[i]-pos);
                        pos=X[i];
                        if(a[i]<=val){
                            val+=a[i];
                            r=i+1;
                            tag=false;
                        }else{
                            if(tag && i==r) break; 
                            r=i;
                            op=-1;
                            tag=true;
                        }
                    }else{
                        val+=sum[mx+1]-sum[r];
                        break;
                    }
                }else{
                    if(l<0) break;
                    assert(pos>=X[l]);
                    if(pos-X[l]>rem) break;
                    rem-=(pos-X[l]);
                    pos=X[l];
                    const int i=pre[l][__lg(val)],mn=int(lower_bound(X,X+n,pos-rem)-X);
                    if(i>=mn){
                        val+=sum[l+1]-sum[i+1];
                        rem-=(pos-X[i]);
                        pos=X[i];
                        if(a[i]<=val){
                            val+=a[i];
                            l=i-1;
                            tag=false;
                        }else{
                            if(tag && l==i) break;
                            l=i;
                            op=1;
                            tag=true;
                        }
                    }else{
                        val+=sum[l+1]-sum[mn];
                        break;
                    }
                }
            }
            cout << val;
            if(I+1<q) cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}