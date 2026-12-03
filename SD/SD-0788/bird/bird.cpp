#include<iostream>
#include<cmath>
#include<map>
#include<vector>
using namespace std;
long long modd=1000000007;
long long c,t,n,p,f[40][40],a[5005],tttt,pp;
long long qpow(long long aa,long long bb){
	if(bb==1){
		return aa;
	}
	if(bb==0){
		return 1;
	}
	long long tt=qpow(aa,bb/2)%modd;
	if(bb%2==1){
		return tt*tt*aa%modd;
	}
	//cout<<1;
	return tt*tt%modd;
}
void solve(){
	cin>>n>>pp;
	for(long long i=1;i<=n;i++){
		cin>>a[i];
	}
	for(long long i=0;i<=pow(2,n)-1;i++){
		long long t=0,tt=1;
		for(long long j=1;j<=n;j++){
			if((i&(1ll<<(j-1)))==0){
				
				tt=tt*qpow(pp,a[i])%modd;
			}
			else{
				t++;
			}
		}
		long long ttt=0;
		for(long long i=1;i<=n;i++){
			ttt=(ttt+f[t][i])%modd;
		}
		tttt=(tttt+ttt*tt%modd)%modd;
	}
	cout<<tttt<<"\n";
}
int main(){
	//freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	cin>>c>>t;
	
	for(long long i=1;i<=16;i++){
		for(long long j=1;j<=16;j++){
			f[i][j]=p;
		}
	}
	
	for(long long i=1;i<=16;i++){
		for(long long j=1;j<=16;j++){
			for(long long g=1;g<i;g++){
				for(long long p=1;p<j;p++){
					f[i][j]=(f[i][j]+f[g][p]*qpow(p,i-g))%modd;
				}
			}
		}
	}
	cout<<f[3][3];
	for(long long i=1;i<=t;i++){
		cout<<3;
	}
	
} 
