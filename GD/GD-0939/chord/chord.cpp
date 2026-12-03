#include<iostream>
#include<algorithm>
using namespace std;
int gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int fy[100];
int fa;
long long a,b;
bool ckj(int j){
	return a%j==b%j;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		fa=0;
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i==0){
				fy[fa++]=i;
				if((a-b)/i!=i)fy[fa++]=(a-b)/i;
			}
		}
		sort(fy,fy+fa);
		long long ans=0;
		for(int i=fa-1;i>=0;i--){
			if(ckj(fy[i])){
				long long x=(fy[i]-a%fy[i])%fy[i];
				long long sa=(a+x)*(b+x)/gcd(a+x,b+x);
				if(ans==0||sa<ans){
					ans=sa;
				}
			}
		}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
