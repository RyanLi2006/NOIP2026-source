#include<bits/stdc++.h>
using namespace std;

int c,T;
long long a,b;

long long gcd(long long x,long long y){
	if(y%x==0){
		return x;
	}
	return gcd(y%x,x);
}

bool is_Prime(long long x){
	if(x==2){
		return true;
	}
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return false;
		}
	}
	return true;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		if(a>b){
			swap(a,b);
		}
		if(b%a == 0){
			cout << b << endl;
		}else if(b-a==1){
			cout << a*b << endl;
		}else{
			long long dis = b-a;
			long long ans = 1;
			if(is_Prime(dis)){
				if(a%dis==0){
					a/=dis;
					b/=dis;
				}else{
					a = (a/dis+1);
					b = (b/dis+1);
				}
				ans *= dis;
				ans *= (a*b);
				cout << ans << endl;
			}else{
				long long temp = dis;
				long long ans = a*b;
				for(int j=2;j*j<=temp;j++){
					if(temp%j==0){
						long long tempa=a,tempb=b;
						if(a%j!=0){
							tempa = (a/j+1)*j;
							tempb = (b/j+1)*j;
						}
						long long now_ans = tempa*tempb/gcd(tempa,tempb);
						ans = min(ans,now_ans);
						if(a%(temp/j)!=0){
							tempa = (a/(temp/j)+1)*(temp/j);
							tempb = (b/(temp/j)+1)*(temp/j);
						}
						now_ans = tempa*tempb/gcd(tempa,tempb);
						ans = min(ans,now_ans);
					}
				}
				if(a%temp!=0){
					a = (a/temp+1)*temp;
					b = (b/temp+1)*temp;
				}
				temp = a*b/gcd(a,b);
				ans = min(ans,temp);
				cout << ans << endl;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
