#include<iostream>
#include<algorithm>


using i64=long long;


int gcd(int a,int b){
	while(b) std::swap(a%=b,b);
	return a;
}


void solve(int C)
{
	int a,b;std::cin>>a>>b;

	if(a<b) std::swap(a,b);

	i64 ans=(i64)a*b/gcd(a,b);
	
	int dif=a-b;
	
	for(int i=1;i*i<=dif;i++)
	{
		if(dif%i) continue;
		//consider i and diff/i that would be gcd
		int x1=(b+i-1)/i*i-b;
		int j=dif/i;
		int x2=(b+j-1)/j*j-b;
		ans=std::min(ans,
			std::min(
				i64(a+x1)*(b+x1)/gcd(a+x1,b+x1),
				i64(a+x2)*(b+x2)/gcd(a+x2,b+x2)
			)
		);
	}
	
	printf("%lld\n",ans);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	std::cin.tie(nullptr);
	std::cin.sync_with_stdio(false);
	
	int C,T;std::cin>>C>>T;
	while(T--) solve(C);
	
	
	return 0;
}
