#include<bits/stdc++.h> 

using namespace std;
long long gcd(int a,int b){
	if(a%b==0){
		return b;
	}else{
		return gcd(b,a%b);
	}
}
int main()
{
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout); 
	int c;int t;cin>>c>>t;
	while(t--){
		long long  x;long long y;cin>>x>>y;
		if(x>y){swap(x,y);}
		if(y%x==0){
			cout<<y<<endl;
		}else if(x+1==y){
			cout<<x*y<<endl;
		}else if(c>=16&&c<=18){
			long long cha=y-x;
			long long tmp1=x%cha;long long tmp2=cha-tmp1;
			x+=tmp2;y+=tmp2;long long tmp3=gcd(x,y);
			cout<<x/tmp3*y/tmp3*tmp3<<endl;
			
		}else{
			long long cha=y-x;long long ans=2e18;
			for(long long i=0;i<=cha;i++){
				long long tmp1=gcd(x+i,y+i);
				long long tmp2=((x+i)/tmp1*(y+i)/tmp1)*tmp1;
				ans=min(ans,tmp2);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}