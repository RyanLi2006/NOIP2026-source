#include<bits/stdc++.h>
using namespace std;

const int N = 5e5+5;
long long a[N],x[N];
long long c,t;
long long n,q;
long long b,y,r;
long long ans[N];
bool vis[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		for(int i=1;i<=q;i++){
			int speed = 1;
			cin >> b >> y >> r;
			memset(vis,true,sizeof(vis));
			if(c==0||c==1||c==2||c==4||c==5||c==6){
				while(r--){
					y += speed;
					for(int j=1;j<=n;j++){
						if(y == x[j] && vis[j]){
							if(b>=a[j]){
								b += a[j];
								vis[j] = false;
								break;
							}else{
								speed = -1;
								break;
							}
						}
					}
				}
				cout << b << " ";
			}
		}
		cout << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
