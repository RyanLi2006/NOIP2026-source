#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
    ll x = 0,h = 1;
    char ch = getchar();
    while(!(('0'<=ch&&ch<='9')||ch=='-')) ch = getchar();
    if(ch=='-') h = -1;
    else x = x*10+ch-'0';
    ch = getchar();
    while('0'<=ch&&ch<='9'){
        x = x*10+ch-'0';
        ch = getchar();
    }
    return x*h;
}
void write(ll x){
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
namespace G4M1{
/*

*/
    const ll N = 500010;
    const ll INF = 1e16;
    ll n,Q;
    pair<ll,ll> st[N];//[pos,atk]
    ll rtk[N];
    ll sum[N];
    ll findpos(ll x){
        ll l = 1,r = n+1,res = r;
        while(l<=r){
            ll mid = (l+r)>>1;
            if(st[mid].first>x) res = mid,r = mid-1;
            else l = mid+1;
        }
        return res;
    }
    const ll K = 20;
    ll slg[N];
    ll stb1[N][K],stb2[N][K];
    set<ll> virs;
    ll Qry1(ll l,ll r){

        // printf("{%lld,%lld}\n",l,r);
        // if(r-l+1<0){
        //     fprintf(stderr,"{%lld,%lld}\n",l,r);
        //     exit(0);
        //     while(1) r++;
        // }
        ll k = slg[r-l+1];
        // if(l==3538&&r==3542){
        //     printf("k = %lld\n",k);
        // }
        // if(k>=16){
        //     while(1) k++;
        // }
        return max(stb1[l][k],stb1[r-(1LL<<k)+1][k]);
    }
    ll Qry2(ll l,ll r){

        // printf("{%lld,%lld}\n",l,r);
        // if(r-l+1<0){
        //     fprintf(stderr,"{%lld,%lld}\n",l,r);
        //     exit(0);
        //     while(1) r++;
        // }
        ll k = slg[r-l+1];
        // if(k>=16){
        //     while(1) k++;
        // }
        // printf("qry2[%lld,%lld] = %lld\n",l,r,max(stb2[l][k],stb2[r-(1LL<<k)+1][k]));
        return max(stb2[l][k],stb2[r-(1LL<<k)+1][k]);
    }
    // bool fg = false,ifr = false;
    void main(){
        n = read(),Q = read();
        for(ll i = 1; i <= n; i++) st[i].second = read();
        for(ll i = 1; i <= n; i++) st[i].first = read();
        // if(!fg){
        //     fg = true;
        //     ifr = true;
        // } else {ifr = false;
        st[0] = {-INF,0};
        st[n+1] = {INF,0};
        slg[0] = slg[1];
        for(ll i = 2; i <= n+2; i++) slg[i] = slg[i>>1]+1;
        for(ll i = 1; i <= n+1; i++) sum[i] = sum[i-1]+st[i].second;
        rtk[0] = 0;for(ll i = 1; i <= n+1; i++) rtk[i] = st[i].second-sum[i-1];
        for(ll i = 0; i <= n+1; i++) stb1[i][0] = rtk[i];
        for(ll k = 1; (1LL<<k) <= n+2; k++) for(ll i = 0; i+(1LL<<k)-1 <= n+1; i++){
            stb1[i][k] = max(stb1[i][k-1],stb1[i+(1LL<<(k-1))][k-1]);
        }
        rtk[n+1] = 0;for(ll i = 0; i <= n; i++) rtk[i] = st[i].second-(sum[n+1]-sum[i]);
        for(ll i = 0; i <= n+1; i++) stb2[i][0] = rtk[i];
        for(ll k = 1; (1LL<<k) <= n+2; k++) for(ll i = 0; i+(1LL<<k)-1 <= n+1; i++){
            stb2[i][k] = max(stb2[i][k-1],stb2[i+(1LL<<(k-1))][k-1]);
        }
        // }
        // puts("debug");
        while(Q--){
            ll w = read(),p = read(),tik = read();
            // if(ifr) continue;
            ll stpos = findpos(p);
            ll lp = stpos-1,rp = stpos;
            virs.clear();
            // for(ll i = 1; i <= n+1; i++) visr[i] = false;
            // printf("stpos = %lld\n",stpos);
            bool cur = 1;
            if(stpos==n+1){write(w),putchar(' ');}
            else {
                while(1){
                    // printf("pos = %lld,w = %lld\nlp = %lld,rp = %lld,cur = %d(%lld)\n",p,w,lp,rp,cur,tik);
                    if(cur==1){
                        if(rp>n) break;
                        ll l = rp,r = n+1,rc = rp;
                        // ll therc = rc;
                        // for(ll i = l,s = 0; i <= r; i++){
                        //     if(i==n+1||w+s<st[i].second){therc = i;break;}
                        //     else s+=st[i].second;
                        // }
                        while(l<=r){
                            ll mid = (l+r)>>1;
                            // if(rp==12500&&mid==0) fprintf(stderr,"l");
                            // printf("[%lld,%lld]\n",l,r);
                            // printf("test mid = %lld\n",mid);
                            // printf("[%lld] [%lld]\n",Qry1(rp,mid),w-sum[rp-1]);
                            if(mid!=n+1&&Qry1(rp,mid)<=w-sum[rp-1]) l = mid+1;
                            else rc = mid,r = mid-1;
                        }
                        // printf("rc is %lld\n",rc);
                        // if(rc!=therc){
                        //     printf("pos = %lld,w = %lld\nlp = %lld,rp = %lld,cur = %d(%lld)\n",p,w,lp,rp,cur,tik);
                        //     for(ll i = rp; i <= rc; i++) printf("[%lld] ",st[i].second);puts("");
                        //     for(ll i = rp; i <= rc; i++) printf("Qry1(%lld) = %lld\n",i,Qry1(i,i));
                        //     for(ll i = rp; i <= rc; i++) printf("%lld:%lld\n",i,Qry1(rp,i));
                        //     printf("(%lld-%lld) = %lld\n",w,sum[rp-1],w-sum[rp-1]);
                        //     printf("rc = %lld,therc = %lld\n",rc,therc);
                        //     puts("BUG1");
                        //     exit(-1);
                        //     exit(-1);
                        // }
                        if(virs.find(rc)!=virs.end()) break;
                        else virs.insert(rc);
                        //rc is the first bigger
                        if(st[rc].first-p>tik){
                            l = rp,r = rc-1,rc = l-1;
                            while(l<=r){
                                ll mid = (l+r)>>1;
                                if(st[mid].first-p<=tik) rc = mid,l = mid+1;
                                else r = mid-1;
                            }
                            w+=(sum[rc]-sum[rp-1]);
                            break;
                        } else {
                            //p->st[rc].first
                            tik-=(st[rc].first-p);
                            p = st[rc].first;
                            w+=(sum[rc-1]-sum[rp-1]);
                            rp = rc;
                            cur^=1;
                        }
                    } else {
                        if(lp<1) break;
                        ll l = 0,r = lp,rc = lp;
                        // ll therc = rc;
                        // for(ll i = r,s = 0; i >= l; i--){
                        //     // if(w==16){
                        //     //     printf("%lld:%lld,%lld,%lld\n",i,w,s,st[i].second);
                        //     // }
                        //     if(i==0||w+s<st[i].second){therc = i;break;}
                        //     else s+=st[i].second;
                        // }
                        while(l<=r){
                            ll mid = (l+r)>>1;
                            // // if(mid==12500&&lp==0) fprintf(stderr,"r");
                            // printf("curmid = %lld[%lld,%lld]\n",mid,l,r);
                            // printf("(%lld,%lld\n",sum[n],sum[lp]);
                            // printf("[%lld,%lld]\n",sum[n]-sum[lp],w-(sum[n]-sum[lp]));
                            // printf("Qry2{%lld,%lld} = %lld\n",mid,lp,Qry2(mid,lp));
                            // printf("%lld\n",stb2[mid][0]);
                            if(mid==0||Qry2(mid,lp)>w-(sum[n]-sum[lp])) rc = mid,l = mid+1;
                            else r = mid-1;
                            // printf("rc is %lld\n",rc);
                        }
                        // printf("rc is %lld\n",rc);
                        // if(rc!=therc){
                        //     printf("pos = %lld,w = %lld\nlp = %lld,rp = %lld,cur = %d(%lld)\n",p,w,lp,rp,cur,tik);
                        //     printf("st[lp] = %lld\n",st[lp].second);
                        //     printf("Qry = %lld | %lld - %lld = %lld\n",Qry2(lp,lp),w,sum[n]-sum[lp],w-(sum[n]-sum[lp]));
                        //     printf("rc = %lld,therc = %lld\n",rc,therc);
                        //     puts("BUG2");
                        //     exit(-1);
                        // }
                        //rc is the first bigger
                        if(p-st[rc].first>tik){
                            l = rc+1,r = lp,rc = r+1;
                            while(l<=r){
                                ll mid = (l+r)>>1;
                                if(p-st[mid].first<=tik) rc = mid,r = mid-1;
                                else l = mid+1;
                            }
                            // printf("rc:=%lld\n",rc);
                            w+=(sum[lp]-sum[rc-1]);
                            break;
                        } else {
                            //p->st[rc].first
                            tik-=(p-st[rc].first);
                            p = st[rc].first;
                            w+=(sum[lp]-sum[rc]);
                            lp = rc;
                            cur^=1;
                        }
                    }
                }
                write(w),putchar(' ');
            }
            // puts("-------------");
        }
        puts("");
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll cid = read(),T = read();
    while(T--) G4M1::main();
    fprintf(stderr,"%.3lf\n",(double)clock()/CLOCKS_PER_SEC);
    return 0;
}
//g++ brave.cpp -o brave -std=c++14 -O2 -Wall -Wextra -fsanitize=address -fsanitize=undefined
/*
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000

*/