#include<iostream>
#include<cstring>
using namespace std;
#define int long long

const int pp = 1e9+7;
int C,T;
int n,p,ans;
int a[5005];
int mypow(int xx,int yy){
	return yy==0?1:mypow(xx*xx%pp,yy>>1)*(yy&1?xx:1)%pp;
}
void dfs(bool isinitt = true){
	static bool issolved[1000005] = {};
	static int cnt = 0;
	static int tb[100000][30] = {};
	static int b[30] = {};
	//static int chiocel[2005] = {};
	static int minc[30] = {};
	if(!isinitt){
		cnt = 0;
		for(int i = 1;i<=n;i++){
			b[i]=a[i];
			minc[i]=n-i+1;
		}
		memset(issolved,0,sizeof(issolved));
	}
	
	int bid = 0; 
	for(int i = 1;i<=n;i++){
		bid*=10;
		bid+=b[i];
	}
	if(issolved[bid])return;
	issolved[bid]=true;
	
	int sum = 1;
	for(int i = 1;i<=n;i++){
		sum *= mypow(p,b[i]);
		sum %= pp;
	}
//	for(int i = 1;i<=n;i++){
//		clog << b[i] << " ";
//	}clog << endl;
	//clog << "sum: " << sum << endl;
	ans+=sum;
	ans%=pp;
	
	int mycnt = cnt++;
	//clog << mycnt << endl;
	for(int i = 1;i<=n;i++){
		int tminc = minc[i];
		for(int j = 0;j<tminc;j++){
			minc[i]=j;
			for(int k = i;k<=i+j;k++){
				for(int l = i;l<=i+j;l++){
					tb[mycnt][l] = b[l];
					b[l] = k;
				}
				dfs();
				for(int l = i;l<=i+j;l++){
					b[l] = tb[mycnt][l];
				}
			}
			minc[i]=tminc;
		}
	}
	return;
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> C >> T;
	while(T--){
		ans=0;
		cin >> n >> p;
		if(true){
			for(int i = 1;i<=n;i++){
				cin >> a[i];
			}
			dfs(false);
			cout << ans << "\n";
		}
	}
	return 0;
}

