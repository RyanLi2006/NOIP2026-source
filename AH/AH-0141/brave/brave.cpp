#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[1230123],x[1231234];
int fr[1231234],br[1231234];
map<int,int> num,pum;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    int n,q,c,t,b,y;
    scanf("%lld%lld",&c,&t);
		for(int pok = 1;pok <= t;pok++){
			//if(pok == 980){
			//	break;
				/*scanf("%lld%lld",&n,&q);
				cout<<n<<" "<<q<<endl;
				for(int i = 1;i <= n;i++){
					scanf("%lld",&a[i]);
					cout<<a[i]<<" ";
				}
				cout<<endl;
				int op,tim;
				for(int i = 1;i <= n;i++){
					scanf("%lld",&x[i]);
					cout<<x[i]<<" ";
					if(i == 1)op = x[i];
					x[i] -= op;
					x[i]++;
				// cout<<x[i]<<endl;
					//num[x[i]] = i;
				}
				for(int i = 1;i <= q;i++){
					scanf("%lld%lld%lld",&b,&y,&tim);
					cout<<b<<" "<<y<<" "<<tim<<endl;
				}*/
			//}
			num = pum;
			scanf("%lld%lld",&n,&q);
			for(int i = 1;i <= n;i++){
				scanf("%lld",&a[i]);
			}
			int op;
			for(int i = 1;i <= n;i++){
				scanf("%lld",&x[i]);
				if(i == 1)op = x[i];
				x[i] -= op;
				x[i]++;
			   // cout<<x[i]<<endl;
				num[x[i]] = i;
			}
			x[n + 1] = a[n + 1] = 0;
			int l,r,turn,tim,now,cnt,flag;
			for(int i = 1;i <= q;i++){
				scanf("%lld%lld%lld",&b,&y,&tim);
				y -= op;
				y++;
				r = num[*upper_bound(x + 1,x + n + 1,y)];
			   // cout<<endl<<r<<" "<<x[r]<<" "<<n<<"r y"<<y<<endl;
				l = r - 1;
				if(r == 0){
					//cout<<"Y"<<endl;
					printf("%lld ",b);
					continue;
				}
				//cout<<l<<" "<<r<<endl;
				cnt = 0;
				now = y;
				turn = 0;
				flag = 1;
				while(flag){
					if(turn == 0){
						while(r <= n && flag){
							if(a[r] > b){
								turn = 1;
								cnt += x[r] - now;
								now = x[r];
								if(cnt > tim && flag){
									flag = 0;
								   printf("%lld ",b);
								}
								break;
							}
							cnt += x[r] - now;
							if(cnt > tim && flag){
								flag = 0;
								printf("%lld ",b);
								break;
							}
							now = x[r];
							b += a[r];
							r++;
						}
						if(r == n + 1 && cnt <= tim && flag){
							flag = 0;
							printf("%lld ",b);
							break;
						}
					}else{
						while(l >= 1 && flag){
							if(a[l] > b){
								turn = 0;
								cnt += now - x[l];
								now = x[l];
								if(cnt > tim && flag){
									flag = 0;
									printf("%lld ",b);
								}
								break;
							}
							cnt += now - x[l];
							if(cnt > tim && flag){
								flag = 0;
								printf("%lld ",b);
								break;
							}
							now = x[l];
							b += a[l];
							l--;
						}
						if(l == 0 && cnt <= tim && flag){
							flag = 0;
							printf("%lld ",b);
							break;
						}
					}
					if(a[l] > b && a[r] > b && flag){
						printf("%lld ",b);
						break;
					}
				}
			}
			printf("\n");
		}
	
    return 0;
}
/*2 6
1 30 
-2 0
19 1000000000 2147483647
19 1000000000 2147483648
19 1000000000 2147483649
19 1000000000 1000000000000000
20 1000000000 1
20 1000000000 1000*/

