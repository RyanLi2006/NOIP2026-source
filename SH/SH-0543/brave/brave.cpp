#include<bits/stdc++.h>
#define int long long
#define edl putchar('\n')
using namespace std;
const int MAXL = (21);
const int MAXN = (5e5+5);
int SH_0543,t,n,q,a[MAXN],x[MAXN],b,y,r,st[2][MAXL][MAXN],ans,lg[MAXN],L,R,MID,k,kkk,c[MAXN],d[MAXN],pre[MAXN],suc[MAXN],lstb;
int getmax(bool fl,int l,int r){
	int L = lg[(r-l+1)];
	return max(st[fl][L][l],st[fl][L][(r-(1<<L)+1)]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i = 2;i <= (5e5);i++){
		lg[i] = (lg[(i/2)]+1);
	}
	cin>>SH_0543>>t;
	while(t--){
		cin>>n>>q;
		if(((q*n) <= (5e8)) && ((SH_0543 > 17) || (SH_0543 < 15))){
			for(int i = 1;i <= n;i++){
				cin>>a[i];
			}
			for(int i = 1;i <= n;i++){
				cin>>x[i];
			}
			for(int i = 1;i <= q;i++){
				if(i > 1){
					putchar(' ');
				}
				cin>>b>>y>>r;
				if(y > x[n]){
					
				}
				else if(y < x[1]){
					for(int i = 1;i <= n;i++){
						if(((x[i]-y) <= r) && (a[i] <= b)){
							r -= (x[i]-y);
							b += a[i];
							y = x[i]; 
						}
						else{
							break;
						}
					}
				}
				else{
					kkk = (upper_bound((x+1),(x+n+1),y)-x);
					for(int Le = kkk,Ri = (kkk-1);(1 < Le) && (Ri < n);){
						lstb = b;
						while((Ri < n) && ((x[(Ri+1)]-y) <= r) && (a[(Ri+1)] <= b)){
							Ri++;
							r -= (x[Ri]-y);
							b += a[Ri];
							y = x[Ri];
						} 
						if(Ri == n){
							break;
						}
						else{
							r -= (x[(Ri+1)]-y);
							y = x[(Ri+1)];
						}
						while((Le > 1) && ((y-x[(Le-1)]) <= r) && (a[(Le-1)] <= b)){
							Le--;
							r -= (y-x[Le]);
							b += a[Le];
							y = x[Le];
						}
						if(Le == 1){
							break;
						}
						else{
							r -= (y-x[(Le-1)]);
							y = x[(Le-1)];
						}
						if(b == lstb){
							break;
						}
					}
				}
				cout<<b;
			} 
		}
		else{
			pre[0] = 0;
			suc[(n+1)] = 0;
			for(int i = 1;i <= n;i++){
				cin>>a[i];
				pre[i] = (pre[(i-1)]+a[i]);
				c[i] = (a[i]-pre[(i-1)]);
				st[0][0][i] = c[i]; 
			}
			for(int i = n;i >= 1;i--){
				suc[i] = (suc[(i+1)]+a[i]);
				d[i] = (a[i]-suc[(i+1)]);
				st[1][0][i] = d[i];
			}
			for(int i = 1;i <= lg[n];i++){
				for(int j = 1;(j+(1<<i)-1) <= n;j++){
					st[0][i][j] = max(st[0][(i-1)][j],st[0][(i-1)][(j+(1<<(i-1)))]);
					st[1][i][j] = max(st[1][(i-1)][j],st[1][(i-1)][(j+(1<<(i-1)))]);
				}
			}
			for(int i = 1;i <= n;i++){
				cin>>x[i];
			}
			for(int i = 1;i <= q;i++){
				if(i > 1){
					putchar(' ');
				}
				cin>>b>>y>>r;
				if(y > x[n]){
					cout<<b;
				}
				else{
					L = (upper_bound((x+1),(x+n+1),y)-x-1);
					if((y+r) < x[(L+1)]){
						cout<<b;
					} 
					else{
						k = (L+1);
						if((y+r) > x[n]){
							R = n;
						}
						else{
							R = (upper_bound((x+1),(x+n+1),(y+r))-x-1);
						}
						if(a[k] <= b){
							L++;
							while(L < R){
								MID = ((L+R+1)/2);
								if(getmax(0,k,MID) <= (b-pre[(k-1)])){
									L = MID;
								}
								else{
									R = (MID-1);
								}
							}
						}
						b += (pre[L]-pre[(k-1)]);
						if((L == n) || (L == (upper_bound((x+1),(x+n+1),(y+r))-x-1)) || ((15 <= SH_0543) && (SH_0543 <= 17)) || (!SH_0543)){
							cout<<b; 
						}
						else{
							r -= (x[(L+1)]-y);
							if(r <= (x[L+1]-y)){
								cout<<b;
							}
							else{
								r -= (x[(L+1)]-y);
								R = (upper_bound((x+1),(x+n+1),y)-x);
								k = (R-1); 
								if((y-r) > x[(R-1)]){
									cout<<b;
								}
								else{
									if((y-r) < x[1]){
										L = 1;
									}
									else{
										L = (lower_bound((x+1),(x+n+1),(y-r))-x);
									}
									if(a[k] <= b){
										R--;
										while(L < R){
											MID = ((L+R)/2);
											if(getmax(1,MID,k) <= (b-suc[(k+1)])){
												R = MID;
											}
											else{
												L = (MID+1);
											}
										}
									}
									b += (suc[R]-suc[(k+1)]);
									cout<<b;
								}
							}
						}
					}
				}
			}
		}
		edl;
	}
	return 0;
}
