#include<bits/stdc++.h>
//Things will always be better, just let time plays
using namespace std;
#define HACKILLER_FAST ios::sync_with_stdio(false),cin.tie(0)
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define vc vector
#define pb push_back
#define ls x<<1
#define rs x<<1|1
int id,T,n,q,a[500050],x[500050],s[500050],pf[500050],pb[500050],b,pos,len,st1[20][500050],st2[20][500050],lg[500050];

inline int query1(int ql,int qr){
    int h = lg[qr-ql+1];
    return max(st1[h][ql],st1[h][qr-(1<<h)+1]);
}
inline int query2(int ql,int qr){
    int h = lg[qr-ql+1];
    return max(st2[h][ql],st2[h][qr-(1<<h)+1]);
}
inline int atk1(int ql,int qr,int val,int nw,int rem){
    int res = ql;
    for(int i = ql+1;i <= qr;++i){
        if(x[i]-nw > rem) break;
        if(val-s[ql] >= pf[i]) res = i;
        else break;
    }
    return res;
}
inline int solve1(int ql,int qr,int val,int nw,int rem){
    int res = ql;
    int l = ql+1,r = qr;
    while(l <= r){
        int mid = l+r>>1;
        if(val-s[ql] >= query1(ql+1,mid)) res = mid,l = mid+1;
        else r = mid-1;
    }
    if(res == ql) return res;
    if(x[res]-nw > rem) res = upper_bound(x+ql+1,x+qr+1,rem+nw)-x-1;
    return res;
}
inline int atk2(int ql,int qr,int val,int nw,int rem){
    int res = qr;
    for(int i = qr-1;i >= ql;--i){
        if(nw-x[i] > rem) break;
        if(val+s[qr-1] >= pb[i]) res = i;
        else break;
    }
    return res;
}
inline int solve2(int ql,int qr,int val,int nw,int rem){
    int res = qr;
    int l = ql,r = qr-1;
    while(l <= r){
        int mid = l+r>>1;
        if(val+s[qr-1] >= query2(mid,qr-1)) res = mid,r = mid-1;
        else l = mid+1;
    }
    if(res == qr) return res;
    if(nw-x[res] > rem) res = lower_bound(x+ql+1,x+qr+1,nw-rem)-x;
    return res;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    HACKILLER_FAST;
    for(int i = 2;i <= 500000;++i) lg[i] = lg[i>>1]+1;
    cin>>id>>T;
    while(T--){
        cin>>n>>q;
        for(int i = 1;i <= n;++i) cin>>a[i];
        for(int i = 1;i <= n;++i) cin>>x[i];
        for(int i = 1;i <= n;++i) s[i] = s[i-1]+a[i];
        for(int i = 1;i <= n;++i) pf[i] = a[i]-s[i-1];
        for(int i = 1;i <= n;++i) pb[i] = a[i]+s[i];
        for(int i = 1;i <= n;++i) st1[0][i] = pf[i],st2[0][i] = pb[i];
        for(int h = 1;(1<<h) <= n;++h){
            for(int i = 1;i <= n;++i){
                st1[h][i] = max(st1[h-1][i],st1[h-1][i+(1<<(h-1))]);
                st2[h][i] = max(st2[h-1][i],st2[h-1][i+(1<<(h-1))]);
            }
        }
        while(q--){
            cin>>b>>pos>>len;
            int l = upper_bound(x+1,x+n+1,pos)-x-1;
            int r = l+1;
            //cerr<<l<<' '<<pos<<' '<<r<<'\n';
            int dir = 1;
            while(len > 0){
                if(dir == 1){
                    if(x[r]-pos > len) break;
                    int pos2 = solve1(r-1,n,b,pos,len);
                    if(r-1 < pos2){
                        b+=s[pos2]-s[r-1];
                        len-=(x[pos2+1]-pos);
                        pos = x[pos2+1];
                        r = pos2+1;
                    }
                    else len-=(x[r]-pos),pos = x[r];
                    //cerr<<r<<' '<<pos2<<' '<<b<<'\n';
                    if(pos2 == n) break;
                }
                else{
                    if(pos-x[l] > len) break;
                    int pos2 = solve2(1,l+1,b,pos,len);
                    if(l+1 <= pos2) break;
                    //cerr<<l<<' '<<pos2<<'\n';
                    b+=s[l]-s[pos2-1];
                    //cerr<<l<<' '<<pos2<<' '<<b<<'\n';
                    len-=(pos-x[pos2-1]);
                    //cerr<<len<<'\n';
                    pos = x[pos2-1];
                    l = pos2-1;
                    if(pos2 == 1) break;
                }
                dir = -dir;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
//yuyeqingge
