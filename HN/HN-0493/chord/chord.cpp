#include<bits/stdc++.h>
using namespace std;

const int N=1e6+5;

long long minn(long long x,long long y){
	return x<y?x:y;
}
int main(){
	
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,T;
	
	cin>>c>>T;
	
	while(T--){
		long long a,b;
		cin>>a>>b;
		
		if(a<b)
			swap(a,b);
		
		long long k=a/b;
		long long m=a%b;
		
		//cout<<a<<" "<<b<<" ";
		if(m==0){
			cout<<a<<"\n";
		}
		else if(k==1){
			long long ans=a*b/__gcd(a,b);
			
			for(int i=1;i<=a-b;i++){
				ans=minn((a+i)*(b+i)/__gcd(a+i,b+i),ans);
			}
			
			cout<<ans<<"\n";
		}
		else{
			
			long long ans=a*b/__gcd(a,b);
			for(int i=min(k,max(m,2ll));i>=2;i--){
				long long yylc=(a-i*b)/(i-1);
				long long x=a+yylc,y=b+yylc;
				ans=minn(x*y/__gcd(x,y),ans);
				if(x%y==0||x>=ans)break;
			}
			cout<<ans<<"\n";
		}
	}
}

/*

big#Surprise@26

8:35
考虑推一推式子
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

10:00
气笑了，似乎90~75pts
准备先做下T2
 

11:30
T2打出了48pts的好分数，滚回来看T1

*/
