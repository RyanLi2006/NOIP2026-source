#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
long long ans,c,t,a,b;;
vector<int>v;
int gcd(int x,int y){
	if(x%y==0)return y;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		v.clear();
		scanf("%d%d",&a,&b);
		if(a==b){printf("%d\n",a);continue;}
		c=(b>a?b-a:a-b);
		for(int i=1;i*i<=c;i++)if(c%i==0)v.push_back(i),v.push_back(c/i);
		ans=1e18+10;
		for(int i:v)ans=min(ans,((a+i-1)/i*i)*((b+i-1)/i*i)/i);//,cout<<i<<" "<<((a+i-1)/i*i)*((b+i-1)/i*i)/i<<endl;
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
