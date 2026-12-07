#include<iostream>
#include<cmath>
//#include<algorithm>
using namespace std;
const int MOD=1e9+7;
long long C,T,n,p,a[5005],sum;
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	//区间dp还是什么东西，，，
	//看到对10^9+7取模直接吓哭 
	//哦哦需要一个快速幂 
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];	
			for(int j=a[i];j<=i;j++)sum=(sum+p^j)%MOD;
		}
		cout<<sum<<endl;
	} 
	//可以骗到整整0分！ 
	return 0;
}
