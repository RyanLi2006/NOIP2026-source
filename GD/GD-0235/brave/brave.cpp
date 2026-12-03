#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
using namespace std;
const int N = 5e5+5;
int c, T, n, q, a[N], x[N], sa[N];
int f[N][20], cnt;
int findr(int p, int r, int id){ //p 右侧包括 x 第一个 > r 的位置
//    int id = lower_bound(x+1, x+1+n, p)-x;
//    cnt += 20;
//	for(int j = 19; j >= 0; j--) if(id+(1<<j)-1 <= n){
//        if(a[f[id][j]] <= r){
//            id += (1<<j);
//        }
//    } return id;
    if(id+(1<<19)-1 <= n && a[f[id][19]] <= r) id += (1<<19);
    if(id+(1<<18)-1 <= n && a[f[id][18]] <= r) id += (1<<18);
    if(id+(1<<17)-1 <= n && a[f[id][17]] <= r) id += (1<<17);
    if(id+(1<<16)-1 <= n && a[f[id][16]] <= r) id += (1<<16);
    if(id+(1<<15)-1 <= n && a[f[id][15]] <= r) id += (1<<15);
    if(id+(1<<14)-1 <= n && a[f[id][14]] <= r) id += (1<<14);
    if(id+(1<<13)-1 <= n && a[f[id][13]] <= r) id += (1<<13);
    if(id+(1<<12)-1 <= n && a[f[id][12]] <= r) id += (1<<12);
    if(id+(1<<11)-1 <= n && a[f[id][11]] <= r) id += (1<<11);
    if(id+(1<<10)-1 <= n && a[f[id][10]] <= r) id += (1<<10);
    if(id+(1<<9)-1 <= n && a[f[id][9]] <= r) id += (1<<9);
    if(id+(1<<8)-1 <= n && a[f[id][8]] <= r) id += (1<<8);
    if(id+(1<<7)-1 <= n && a[f[id][7]] <= r) id += (1<<7);
    if(id+(1<<6)-1 <= n && a[f[id][6]] <= r) id += (1<<6);
    if(id+(1<<5)-1 <= n && a[f[id][5]] <= r) id += (1<<5);
    if(id+(1<<4)-1 <= n && a[f[id][4]] <= r) id += (1<<4);
    if(id+(1<<3)-1 <= n && a[f[id][3]] <= r) id += (1<<3);
    if(id+(1<<2)-1 <= n && a[f[id][2]] <= r) id += (1<<2);
    if(id+(1<<1)-1 <= n && a[f[id][1]] <= r) id += (1<<1);
    if(id+(1<<0)-1 <= n && a[f[id][0]] <= r) id += (1<<0); 
    return id;
}
int findl(int p, int r, int id){ //p 左侧包括 x 第一个 > r 的位置
//    int id = upper_bound(x+1, x+1+n, p)-x-1;
//    cnt += 20;
//	for(int j = 19; j >= 0; j--) if(id-(1<<j)+1 >= 1){
//        if(a[f[id-(1<<j)+1][j]] <= r){
//            id -= (1<<j);
//        }
//    } 
    if(id-(1<<19)+1 >= 1 && a[f[id-(1<<19)+1][19]] <= r) id -= (1<<19);
    if(id-(1<<18)+1 >= 1 && a[f[id-(1<<18)+1][18]] <= r) id -= (1<<18);
    if(id-(1<<17)+1 >= 1 && a[f[id-(1<<17)+1][17]] <= r) id -= (1<<17);
    if(id-(1<<16)+1 >= 1 && a[f[id-(1<<16)+1][16]] <= r) id -= (1<<16);
    if(id-(1<<15)+1 >= 1 && a[f[id-(1<<15)+1][15]] <= r) id -= (1<<15);
    if(id-(1<<14)+1 >= 1 && a[f[id-(1<<14)+1][14]] <= r) id -= (1<<14);
    if(id-(1<<13)+1 >= 1 && a[f[id-(1<<13)+1][13]] <= r) id -= (1<<13);
    if(id-(1<<12)+1 >= 1 && a[f[id-(1<<12)+1][12]] <= r) id -= (1<<12);
    if(id-(1<<11)+1 >= 1 && a[f[id-(1<<11)+1][11]] <= r) id -= (1<<11);
    if(id-(1<<10)+1 >= 1 && a[f[id-(1<<10)+1][10]] <= r) id -= (1<<10);
    if(id-(1<<9)+1 >= 1 && a[f[id-(1<<9)+1][9]] <= r) id -= (1<<9);
    if(id-(1<<8)+1 >= 1 && a[f[id-(1<<8)+1][8]] <= r) id -= (1<<8);
    if(id-(1<<7)+1 >= 1 && a[f[id-(1<<7)+1][7]] <= r) id -= (1<<7);
    if(id-(1<<6)+1 >= 1 && a[f[id-(1<<6)+1][6]] <= r) id -= (1<<6);
    if(id-(1<<5)+1 >= 1 && a[f[id-(1<<5)+1][5]] <= r) id -= (1<<5);
    if(id-(1<<4)+1 >= 1 && a[f[id-(1<<4)+1][4]] <= r) id -= (1<<4);
    if(id-(1<<3)+1 >= 1 && a[f[id-(1<<3)+1][3]] <= r) id -= (1<<3);
    if(id-(1<<2)+1 >= 1 && a[f[id-(1<<2)+1][2]] <= r) id -= (1<<2);
    if(id-(1<<1)+1 >= 1 && a[f[id-(1<<1)+1][1]] <= r) id -= (1<<1);
    if(id-(1<<0)+1 >= 1 && a[f[id-(1<<0)+1][0]] <= r) id -= (1<<0);
	return id;
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
    cin >> c >> T;
    int Tcnt = 0;
    while(T--){
        cin >> n >> q; ++Tcnt;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
            sa[i] = sa[i-1]+a[i];
            f[i][0] = i;
        }
        for(int i = 1; i <= n; i++) cin >> x[i];
        for(int j = 1; j < 20; j++){
            for(int i = 1; i+(1<<j)-1 <= n; i++){
                if(a[f[i][j-1]] > a[f[i+(1<<j-1)][j-1]]){
                    f[i][j] = f[i][j-1];
                } else{
                    f[i][j] = f[i+(1<<j-1)][j-1];
                }
            }
        }
         
        while(q--){
            int b, y, r; cin >> b >> y >> r;
		    int op = 0, failcnt = 0;
            int now = lower_bound(x+1, x+1+n, y)-x;
            if(now == n+1){
                cout << b << (!q? "": " ");
                continue;
            }
            if(x[now]-y > r){
                cout << b << (!q? "": " ");
                continue;
            }
            int nl = 0, nr = 0;
            r -= x[now]-y, y = x[now];
            if(b >= a[now]) b += a[now], nl = nr = now;
            else failcnt++, op = 1;
            auto chk = [&](int L, int R){
            	if(L > R) return ;
            	if(!nl && !nr){
            		nl = L, nr = R;
            		b += sa[R]-sa[L-1];
				} else{
					b += sa[R]-sa[L-1]-(sa[min(nr, R)]-sa[max(nl, L)-1]);
					nl = min(nl, L), nr = max(nr, R);
				}
			};
			auto add = [&](int x){
				if(!nl && !nr){
					nl = nr = x;
					b += a[x];
					return ;
				} 
				if(x+1 == nl) b += a[x], nl = x;
				else if(nr+1 == x) b += a[x], nr = x;
			};
			int lstl = -1, lstr = 0, lstlstl = -1, lstlstr = 0;
            while((!(lstlstl == nl && lstlstr == nr)) && r >= 0){
            	lstlstl = lstl, lstlstr = lstr;
				lstl = nl, lstr = nr;            	
				if(!op){
                    int nxt = findr(y+1, b, now+1);
                    if(nxt == n+1){
                        if(r < x[n]-y){
                            int to = upper_bound(x+1, x+1+n, y+r)-x-1;
                            chk(now+1, to);
                        } else chk(now+1, n);
                        break;    
                    }
                    if(r < x[nxt]-y){
                        int to = upper_bound(x+1, x+1+n, y+r)-x-1;
						chk(now+1, to);
                        break;
                    }
                    r -= x[nxt]-y;
                    chk(now+1, nxt-1);
                    now = nxt;
                    y = x[nxt];
                    if(b >= a[now]) add(now), failcnt = 0;
                    else failcnt++, op = 1;
                } else{
                    int nxt = findl(y-1, b, now-1);
                    if(nxt == 0){
                        if(r < y-x[1]){
                            int to = lower_bound(x+1, x+1+n, y-r)-x;
							chk(to, now-1);
                        } else chk(1, now-1);
                        break;
                    }
                    if(r < y-x[nxt]){
                        int to = lower_bound(x+1, x+1+n, y-r)-x;
						chk(to, now-1);
                        break;
                    } 
                    r -= y-x[nxt];
                    chk(nxt+1, now-1);
                    now = nxt;
                    y = x[nxt];
                    if(b >= a[now]) add(now), failcnt = 0;
                    else failcnt++, op = 0;
                }
            } 
				cout << b << (!q? "": " ");
        } cout << '\n';
    } cerr << cnt << '\n';
    return 0;
}

