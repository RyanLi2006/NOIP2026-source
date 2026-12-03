#include<bits/stdc++.h>
using namespace std;
#define int long long
// double log rush meow
// 11:36 all pretest pass
// debug 2h
// run slowly 5s
// please don't hack me qaq
int c,t,n,q,a[5*(int)1e5+5],lg2[5*(int)1e5+5],p[5*(int)1e5+5],s[5*(int)1e5+5],f[5*(int)1e5+5][20];
int getmx(int l,int r){
    int len = lg2[r-l+1];
    return max(f[l][len],f[r-(1<<len)+1][len]);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    for(int i = 2;i<=5*(int)1e5;i++){
        lg2[i] = lg2[i/2]+1;
    }
    int mm = 0;
    while(t--){
        mm++;
        cin >> n >> q;

        for(int i = 1;i<=n;i++) cin >> a[i],s[i]=s[i-1]+a[i],f[i][0]=a[i];
        for(int j = 1;j<lg2[n]+1;j++){
            for(int i = 1;i<=n;i++){
                f[i][j] = max(f[i][j-1],f[min(n,i+(1<<j-1))][j-1]);
            }
        }
        for(int i = 1;i<=n;i++) cin >> p[i];
        int cnt = q;
        while(q--){
            cnt--;
            int rrr,ppp,ttt;
            int res,pos,tim;
            cin >> res >> pos >> tim;
            rrr=res;
            ppp=pos;
            ttt=tim;
            if(pos>p[n]){
                cout << res;
                if(cnt) cout << ' ';
                continue;
            }
            int po = lower_bound(p+1,p+1+n,pos)-p;
            tim -= p[po]-pos;
            if(tim<0){
                cout << res;
                if(cnt) cout << ' ';
                continue;
            }
            if(tim==0){
                cout << res+(res>=a[po])*a[po];
                if(cnt) cout << ' ';
                continue;
            }

            int fx = 1;
            int ll = po;
            int rr = po;
            int lst = res;
            bool f = 0;
            while(1){
                if(po<1||po>n||tim<=0) break;
                if(fx==1){
                    int l = po;
                    int r = n;
                    int R = -1;
                    while(l<=r){
                        int mid = l+r>>1;
                        if(res>=getmx(po,mid)){
                            R = mid;
                            l = mid+1;
                        }
                        else{
                            r = mid-1;
                        }
                    }

                    if(R==-1){
                        rr = po-1;
                        fx=-1;
                        if(f){
                            break;
                        }
                        f=1;
                        if(p[po]-p[ll-1]>tim){

                            break;
                        }
                        tim-=p[po]-p[ll-1];
                        if(tim==0){
                            res+=(res>=a[ll-1])*a[ll-1];
                            break;
                        }
                        po = ll-1;

                        continue;
                    }
                    tim -= p[R]-p[po];
                    if(tim<=0){
                        tim += p[R]-p[po];
                        int l = po;
                        int r = R;
                        R = -1;
                        while(l<=r){
                            int mid = l+r>>1;
                            if(tim-(p[mid]-p[po])>=0){
                                R = mid;
                                l = mid+1;
                            }
                            else{
                                r = mid-1;
                            }
                        }

                        if(R==-1) break;
                        res+=s[R]-s[po-1];
                        break;
                    }
                    res += s[R]-s[po-1];
                    if(p[R+1]-p[R]>tim) break;
                    if(p[R+1]-p[R]==tim) {res += a[R+1]*(res>=a[R+1]);break;}
                    po = R+1;
                    rr = R;
                    f=0;
                    tim -= p[R+1]-p[R];
                    if(po>n) break;
                }
                else{
                    int l = 1;
                    int r = po;
                    int L = -1;
                    while(l<=r){
                        int mid = l+r>>1;
                        if(res>=getmx(mid,po)){
                            L = mid;
                            r = mid-1;
                        }
                        else{
                            l = mid+1;
                        }
                    }

                    if(L==-1){
                        ll = po+1;
                        fx=1;
                        if(f){
                            break;
                        }
                        if(p[rr+1]-p[po]>tim) break;
                        tim -= p[rr+1]-p[po];
                        if(tim==0){
                            res+=(res>=a[rr+1])*a[rr+1];
                            break;
                        }
                        po = rr+1;
                        f=1;
                        continue;
                    }
                    tim -= p[po]-p[L];

                    if(tim<=0){

                        tim += p[po]-p[L];
                        int l = L;
                        int r = po;
                        L = -1;
                        while(l<=r){
                            int mid = l+r>>1;
                            if(tim-(p[po]-p[mid])>=0){
                                L = mid;
                                r = mid-1;
                            }
                            else{
                                l = mid+1;
                            }
                        }
                        if(L==-1) break;
                        res+=s[po]-s[L-1];
                        break;
                    }

                    res+=s[po]-s[L-1];
                    if(p[L]-p[L-1]>tim) break;
                    if(p[L]-p[L-1]==tim) {res += a[L-1]*(res>=a[L-1]);break;}
                    po = L-1;
                    ll = L;
                    f=0;
                    tim -= p[L]-p[L-1];
                    if(po<1) break;
                }
            }

            cout << res;
            if(cnt) cout << ' ';
        }
        for(int i = 1;i<=n;i++){
            s[i]=p[i]=a[i]=0;
        }
        cout<<'\n';
    }
    return 0;
}
