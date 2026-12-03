#include<bits/stdc++.h>
using namespace std;

int c,t;
inline long long work(long long a,long long b){
	if(b==0)return a;
	return work(b,a%b);
}
inline long long minmul(long long a,long long b){
	return a*b/work(a,b);
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if((c>=0&&c<=9)||(c>=13&&c<=15)){
		while(t--){
			long long a,b;cin>>a>>b;
			long long ans=minmul(a,b);
			for(int i=1;i<=abs(a-b);i++){
				ans=min(ans,minmul(a+i,b+i));
			}
			cout<<ans<<endl;
		}
	}
	else if(c>=10&&c<=12){
		while(t--){
			long long a,b;cin>>a>>b;
			cout<<minmul(a,b)<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
