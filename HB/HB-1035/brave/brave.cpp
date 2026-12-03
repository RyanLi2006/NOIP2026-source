#include<bits/stdc++.h>
using namespace std;
long long read(){
    long long x = 0,f = 1;
    char ch;
    ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = x * 10 + (ch - '0');
        ch = getchar();
    }
    return x * f;
}
struct nodez{
    long long l,r,d,x,a;       //l->qu guo zui zuo bian de zuo biao;r->qu guo zui you bian de zuo biao;d->fang xiang;a->gong ji;x->dang qian zuo biao;
}z;
long long a[600010],x[600010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(x,0,sizeof(x));
        memset(a,0,sizeof(a));
        long long n = read(),q = read();
        for(long long i = 1;i <= n;i++){
            a[i] = read();
        }
        for(long long i = 1;i <= n;i++){
            x[i] = read();
        }
        for(long long j = 1;j <= q;j++){
	    z.a = read();
	    z.x = read();
	    long long r = read();
	    z.l = z.r = 0;
	    z.d = 1;        //d:1->you   -1->zuo
	    if(z.x > x[n]) {
	        cout<<z.a<<" ";
	        continue;
	    }
	    long long xx = lower_bound(x + 1,x + n + 1,z.x) - x;
	    //cout<<xx<<"\n";
	    if(a[xx] > z.a && a[xx - 1] > z.a) {
	        cout<<z.a<<" ";
	        continue;
	    }
	    if(abs(x[xx] - z.x) <= r){
	        r -= abs(x[xx] - z.x);
	        z.x += z.d * abs(x[xx] - z.x);
	        if(z.a >= a[xx]){
	            z.r = xx;
	            z.l = xx;
	            z.a += a[xx];
	        }
	        else{
	            if(r < abs(x[xx] - x[xx - 1])){
	                cout<<z.a<<" ";
	                continue;
	            }
	            r -= abs(x[xx] - x[xx - 1]);
	            z.d *= -1;
	            z.x = x[xx - 1];
	            z.r = xx - 1;
	            z.l = xx - 1;
	            z.a += a[xx - 1];
	        }
	    }
	    else{
	        cout<<z.a<<" ";
	        continue;
	    }
	    while(r > 0){
	        if(xx > x[n]) break;
	        r -= abs(x[xx + z.d] - x[xx]);
	        if(r < 0) break;
	        z.x += z.d * abs(x[xx + z.d] - x[xx]);
	        xx += z.d;
	        if(z.a >= a[xx]){
	            if(z.d == 1) z.r = xx;
	            else z.l = xx;
	            z.a += a[xx];
	        }
	        else{
	            z.d *= -1;
	            if(z.d == -1){
	                r -= abs(z.x - z.l);
	                z.x = x[z.l];
	            }
	            else{
	                r -= abs(z.r - z.x); 
	                z.x = x[z.r];
	            }
	            if(a[z.r + 1] > z.a && a[z.l - 1] > z.a){
	                break;
	            }
	        }
	    }
	    cout<<z.a<<" ";
	}
	cout<<"\n";
    }
    return 0;
}
