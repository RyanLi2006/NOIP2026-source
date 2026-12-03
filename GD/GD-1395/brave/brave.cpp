#include <bits/stdc++.h>
using namespace std;
int a[100010];
int p[100010];
int main(){
	//freopen("vodyanitsa.in","r",stdin);
	//freopen("oddete.out","w",stdout);
	//freopen("input.in","r",stdin);
	//freopen("output.out","w",stdout);
	//freopen("brave.in","w",stdin);
	//freopen("brave.out","r",stdout);
	int c,t;
	cin.tie(0);
	ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	scanf("%d%d",&c,&t);
	cin >> c >> t;
	while(t--){
		int n,q;
//		scanf("%d%d",&n,&q);
		cin >> n >> q;
		for (int i=1;i<=n;i++){
//			scanf("%d",&a[i]);
			cin >> a[i];
		}
		for (int i=1;i<=n;i++){
//			scanf("%d",&p[i]);
			cin >> p[i];
		}
		int f=0;
		while(q--){
			int pos;//
			long long atk;
			long long t;
//			scanf("%lld%d%lld",&atk,&pos,&t);
			cin >> atk >> pos >> t;
			int r=lower_bound(p+1,p+n+1,pos)-p;
			int l=r-1;
			bool flag=0;
			while(true){
				while(true){
//					printf("%d %d %d\n",atk,pos,t);
					if (r>n || t-(p[r]-pos)<0) {
						flag=1;
						break;
					}
					if (a[r]<=atk){
						atk+=a[r];
						t-=p[r]-pos;
						pos=p[r];
						r++;
					}
					else{
						t-=p[r]-pos;
						pos=p[r];
						break;
					}
				}
				//ended
				if (flag){
					break;
				}
				//met an undefeatable. turn around
				while(true){
					if (l<1 || t-(pos-p[l])<0) {
						flag=1;
						break;
					}
					if (a[l]<=atk){
						atk+=a[l];
						t-=pos-p[l];
						pos=p[l];
						l--;
					}
					else{
						t-=pos-p[l];
						pos=p[l];
						break;
					}
				}
				//ended
				if (flag){
					break;
				}
				//met an undefeatable. turn around
				//also, if both of the next are able to get defeated, then ran away
				if (a[l]>atk && a[r]>atk){
					break;
				}
			}
			if (!f){
				f=1;
//				printf("%lld",atk);
				cout << atk;
			}
			else{
//				printf(" %lld",atk);
				cout<< ' ' << atk;
			}
		}
//		putchar('\n');
		cout << endl;
	}
	return 0;
}
