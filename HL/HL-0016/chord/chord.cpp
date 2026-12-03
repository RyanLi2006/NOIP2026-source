#include<bits/stdc++.h>
using namespace std;

long long gbs(long long a,long long b){  
	return (__gcd(a,b))*(a/(__gcd(a,b)))*(b/(__gcd(a,b)));
}

long long diff;

//cout << __gcd(a,b);

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	long long a,b;
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a==b){
			cout << a << "\n";
			continue;
		}
		if(a>b){
			diff=a-b;
		}else{
			diff=b-a;
		}
		if(diff==1){
			cout << a*b << "\n";
			continue;
		}
		long long ans=gbs(a,b);
		long long temp=ans;
		if(c>=16 && c<=18){
			for(long long i=diff-max(a,b);i<=LLONG_MAX;i+=diff){
				if(i<0) continue;
				ans=min(ans,gbs(a+i,b+i));
				break;
			}
			cout << ans << "\n";
			continue;
		}
		for(long long i=1;i<=1000000000;i++){ 
			if(__gcd((a+i),(b+i))==1) continue; 
			if((a+i)>=ans || (b+i)>=ans) break; 
			if((a+i)%diff==0 && (b+i)%diff==0){
				ans=min(ans,((a+i)/diff)*(b+i));
				break;
			}
			ans=min(ans,gbs((a+i),(b+i)));
		}
		cout << ans << "\n";
	}
	return 0;
}
