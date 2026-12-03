#include<bits/stdc++.h> 
#define int long long
using namespace std;
const int MOD = (1e9+7);
int SH_0543,t,n,p,b[7],sum,ans,s[28][4],cnt;
bool fl;
struct node{
	int a[7];
	node(){
		memset(a,0,sizeof(a));
	}
	friend operator < (const node a,const node b){
		for(int i = 1;i <= 6;i++){
			if(a.a[i] != b.a[i]){
				return (a.a[i] < b.a[i]);
			}
		}
		return 1;
	}
	friend operator != (const node a,const node b){
		for(int i = 1;i <= 6;i++){
			if(a.a[i] != b.a[i]){
				return 1;
			}
		}
		return 0;
	}
}k,kk; 
set < node > S;
int qpow(int a,int b){
	int ans = 1,base = a;
	while(b){
		if((b&1)){
			ans = ((ans*base)%MOD);
		}
		base = ((base*base)%MOD);
		b /= 2;
	}
	return ans; 
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>SH_0543>>t;
	while(t--){
		S.clear();
		ans = 0; 
		cin>>n>>p;
		for(int i = 1;i <= n;i++){
			cin>>b[i];
		}
		if(n == 1){
			ans = 3;
		}
		else if(n == 2){
			for(int i = 0;i <= n;i++){
				for(int j = 0;j <= n;j++){
					k.a[1] = i;
					k.a[2] = j;
					if((i != 2) || (j != 1)){
						for(int p = 1;p <= n;p++){
							if((!k.a[p])){
								k.a[p] = b[p];
							}
						}
						S.insert(k);
					}
				}
			}
		}
		else if(n == 3){
			s[1][1] = 0;
			s[1][2] = 0;
			s[1][3] = 0;
			s[2][1] = 1;
			s[2][2] = 0;
			s[2][3] = 0;
			s[3][1] = 0;
			s[3][2] = 2;
			s[3][3] = 0;
			s[4][1] = 0;
			s[4][2] = 0;
			s[4][3] = 3;
			s[5][1] = 1;
			s[5][2] = 1;
			s[5][3] = 0;
			s[6][1] = 1;
			s[6][2] = 1;
			s[6][3] = 1;
			s[7][1] = 2;
			s[7][2] = 2;
			s[7][3] = 0;
			s[8][1] = 0;
			s[8][2] = 2;
			s[8][3] = 2;
			s[9][1] = 2;
			s[9][2] = 2;
			s[9][3] = 2;
			s[10][1] = 0;
			s[10][2] = 3;
			s[10][3] = 3;
			s[11][1] = 3;
			s[11][2] = 3;
			s[11][3] = 3;
			s[12][1] = 1;
			s[12][2] = 2;
			s[12][3] = 2;
			s[13][1] = 1;
			s[13][2] = 5;
			s[13][3] = 0;
			s[14][1] = 1;
			s[14][2] = 3;
			s[14][3] = 3;
			s[15][1] = 1;
			s[15][2] = 0;
			s[15][3] = 3;
			s[16][1] = 0;
			s[16][2] = 2;
			s[16][3] = 3;
			s[17][1] = 1;
			s[17][2] = 1;
			s[17][3] = 3;
			s[18][1] = 2;
			s[18][2] = 2;
			s[18][3] = 3;
			s[19][1] = 1;
			s[19][2] = 2;
			s[19][3] = 3;
			for(int i = 1;i <= 19;i++){
				memset(k.a,0,sizeof(k.a));
				for(int j = 1;j <= 3;j++){
					if(s[i][j]){
						k.a[j] = s[i][j];
					}
					else{
						k.a[i] = b[j];
					}
				}
				S.insert(k);
			}
		}
		for(auto it = S.begin();it != S.end();it++){
			sum = 0;
			k = (*it);
			if(k != kk){
				kk = (*it);
				for(int i = 1;i <= n;i++){
					sum += kk.a[i];
				}
				ans += qpow(p,sum);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
