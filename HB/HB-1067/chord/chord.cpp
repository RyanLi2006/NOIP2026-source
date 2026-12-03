#include<bits/stdc++.h>
using namespace std;
int c,t,zs[10000],dd=1,zz=1;
long long a,b,cha,kk;
vector<long long>ss;
void zss(){
	zs[zz]=2;
	bool manbo;
	for(int i=3;i<=35000;i+=2){
		manbo=true;
		for(int j=1;j<=zz;j++){
			if(i<zs[j]*zs[j])break;
			if(i%zs[j]==0){
				manbo=false;
				break;
			}
		}
		if(manbo){
			zz++;
			zs[zz]=i;
		}
	}
	return;
}
bool zzzs(long long man){
	for(int i=1;i<=zz;i++){
		if(man==zs[i])return true;
		if(man%zs[i]==0)return false;
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.in","w",stdout);
	zss();
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a>b)swap(a,b);
		if(b-a==1){
			cout << a*b << '\n';
			continue;
		}
		if(a==b){
			cout << a << '\n';
			continue;
		}
		if(b%a==0){
			cout << b << '\n';
			continue;
		}
		cha=b-a;
		kk=__gcd(cha,a);
		if(cha>=a){
			if(cha<=1000){
				while(cha%a!=0){
					a++;
					b++;
				}
			}
			else{
				if(zzzs(cha)){
					cout << b+cha-a << '\n';
					continue;
				}
				while(cha%a!=0){
					a+=kk;
					b+=kk;
					kk=__gcd(cha,a);
				}
			}
			cout << b << '\n';
		}
		else{
			long long x;
			x=a%cha;
			if(x==0){
				cout << a*b/cha << '\n';
				continue;
			}
			a+=cha-x;
			b+=cha-x;
			cout << a/cha*b << '\n';
		}
	}
	return 0;
}
/*
对于所有测试数据,均有:
• 0 ≤ c ≤ 20,1 ≤ t ≤ 100;
• 1 ≤ a, b ≤ 10 ^ 9 。
特殊性质 A:|a − b| = 1。
特殊性质 B:|a − b| ≤ 10^4 。
特殊性质 C:|a − b| 为质数。 
*/


/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
