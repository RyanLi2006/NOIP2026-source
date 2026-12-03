#include<bits/stdc++.h>
using namespace std;
const unsigned long long f=1e9+7;
int a[5010];
unsigned long long dp[5010][3]={0},s[5010][3];
unsigned long long pp(unsigned long long x,unsigned long long y){
	unsigned long long z=y,ans=1,c=x;
	while(z!=0){
		if(z%2){
			ans=ans*c%f;
			}
		z/=2;
		c=c*c%f;
		}
	return ans;
	}
unsigned long long gcd(unsigned long long x,unsigned long long y){
	if(y==0){
		return x;
		}
	return gcd(y,x%y);
	}
int main(){
freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
int c,t;
cin>>c>>t;
for(int i=0;i<t;i++){
unsigned long long  n,p;
cin>>n>>p;
p=p%f;
for(unsigned long long j=1;j<=n;j++){
	cin>>a[j];
}
dp[1][0]=1;
dp[1][1]=n-1;
dp[1][2]=0;#include<bits/stdc++.h>
using namespace std;
const unsigned long long f=1e9+7;
int a[5010];
unsigned long long dp[5010][3]={0},s[5010][3];
unsigned long long pp(unsigned long long x,unsigned long long y){
	unsigned long long z=y,ans=1,c=x;
	while(z!=0){
		if(z%2){
			ans=ans*c%f;
			}
		z/=2;
		c=c*c%f;
		}
	return ans;
	}
unsigned long long gcd(unsigned long long x,unsigned long long y){
	if(y==0){
		return x;
		}
	return gcd(y,x%y);
	}
int main(){
freopen("bird4.in","r",stdin);
freopen("bird.out","w",stdout);
int c,t;
cin>>c>>t;
for(int i=0;i<t;i++){
unsigned long long  n,p;
cin>>n>>p;
p=p%f;
for(unsigned long long j=1;j<=n;j++){
	cin>>a[j];
}
dp[1][0]=1;
dp[1][1]=n-1;
dp[1][2]=0;
for(unsigned long long j=2;j<=n;j++){
dp[j][0]=((dp[j-1][0]+dp[j-1][1])%f+dp[j][2])%f;
dp[j][1]=((dp[j-1][0]*(n-j+1)%f+dp[j-1][1]*(n-j)%f)%f+dp[j-1][2]*(n-j))%f;
if(a[i]<i){dp[j][2]=(dp[j-1][0]+dp[j-1][1])%f;}
}
cout<<(((dp[n][0]+dp[n][1])%f+dp[n][2])%f)*pp(p,n*(n+1)/2)%f<<"\n";
}
fclose(stdin);
fclose(stdout);
return 0;
}
for(unsigned long long j=2;j<=n;j++){
dp[j][0]=((dp[j-1][0]+dp[j-1][1])%f+dp[j][2])%f;
dp[j][1]=((dp[j-1][0]*(n-j+1)%f+dp[j-1][1]*(n-j)%f)%f+dp[j-1][2]*(n-j))%f;
if(a[i]<i){dp[j][2]=(dp[j-1][0]+dp[j-1][1])%f;}
}
cout<<(((dp[n][0]+dp[n][1])%f+dp[n][2])%f)*pp(p,n*(n+1)/2)%f<<"\n";
}
fclose(stdin);
fclose(stdout);
return 0;
}