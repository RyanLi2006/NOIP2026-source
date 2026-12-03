#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,d,e,ans;
void fenjie(int cc){
	vector<int> arr;
	int num = cc;
	for(int i = 2;i*i<=num;i++){
		if(num % i == 0){
			arr.push_back(i);	arr.push_back(cc/i);
			while(num % i == 0)	num /= i;
		}
	}
	if(num > 1)	arr.push_back(num);
	arr.push_back(cc);
	int len = arr.size();
//	printf("%lld\n",arr.size());
	for(int i = 0;i<arr.size();i++){
		int bs = cc / arr[i];
		if(a % arr[i] == 0)	e = a / arr[i];
		else	e = a / arr[i] + 1;
//		printf("%lld %lld %lld %lld\n",arr[i],e,bs,e*(e+bs)*arr[i]);
//		printf("%lld %lld %lld\n",e*arr[i],(e+bs)*arr[i],arr[i]);
		ans = min(ans,e*(e+bs)*arr[i]);
	}
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(b == a){
			printf("%lld\n",a);
			continue;
		}
		if(b < a)	swap(a,b);
		ans = a * b;
		d = b - a;	fenjie(d);
//		if(a % d == 0)	e = a / d;
//		else	e = a / d + 1;
////		printf("%lld %lld %lld\n",a % d,a / d,d);
//		if(e*(e+1)*(b-a) > a * b)	ans = a * b;
//		else	ans = e*(e+1)*(b-a);
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
