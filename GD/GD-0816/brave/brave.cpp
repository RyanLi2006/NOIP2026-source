#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
	int x,a;
}g[500010];

int vis[500010],z[500010];
//int pre1[500010],pre2[500010];//前序前缀和  倒序前缀和 
bool cmp(node X,node Y){
	return X.x<Y.x;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n,q;
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> g[i].a;
		}
		for(int i=1;i<=n;i++){
			cin >> g[i].x;
		}
		
		
		sort(g+1,g+n+1,cmp);
		for(int i=1;i<=n;i++){
			z[i]=g[i].x;
		}
		
//		for(int i=1;i<=n;i++){
//			pre1[i]=pre1[i-1]+z[i];
//		}
////		for(int i=1;i<=n;i++){
////			cout << pre1[i] << " ";
////		}
//		for(int i=n;i>=1;i--){
//			pre2[i]=pre2[i+1]+z[i];
//		}
////		for(int i=1;i<=n;i++){
////			cout << pre2[i] << " ";
////		}

		while(q--){
			int b,y,r;
			cin >> b >> y >> r;//攻击力  开始坐标(未离散化)  最多步数
			int l=lower_bound(z+1,z+1+n,y)-z;
			int R=l,L=l,temp=1;//1为右，0为左 
			if(l>n||l<1||r-(g[l].x-y)<0){
				cout << b << " ";
				continue;
			}
			if(g[l].a>b&&g[l-1].a>b){
				cout << b << " ";
				continue;
			}
//			cout << l << endl;
			r-=g[l].x-y;
			if(g[l].a<=b){
				b+=g[l].a;
			}
			else{
				temp=0;
			}
			while(1){
				if(g[R+1].a>b&&g[L-1].a>b){
					cout << b << " ";
					break;
				}
				if(temp==1){
					R++;
					if(R>n||r-(g[R].x-g[R-1].x)<0){
						cout << b << " ";
						break;
					}
					if(g[R].a<=b){
						b+=g[R].a;
						r-=(g[R].x-g[R-1].x);
					}
					else{
						r-=(g[R].x-g[L].x);
						temp=0;
						R--;
					}
				}
				else{
					L--;
					if(L<1||r-(g[L].x-g[L-1].x)<0){
						cout << b << " ";
						break;
					}
					if(g[L].a<=b){
						b+=g[L].a;
						r-=(g[L].x-g[L-1].x);
					}
					else{
						r-=(g[R].x-g[L].x);
						temp=1;
						L++;
					}
				}
			}
		}
		cout << "\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

