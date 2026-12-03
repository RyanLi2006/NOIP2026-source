#include <bits/stdc++.h>
using namespace std;
vector<int> p;
int main(){
	//freopen("input.in","r",stdin);
	//freopen("output.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int a,b;
		scanf("%d%d",&a,&b);
		if (a>b) swap(a,b);
		int d=b-a;
		if (a>d){//if a is bigger than d, a+x should be d*k. we find it by 
			int k=(a+d-1)/d;
			long long add=1ll*d*k-a;
			printf("%lld\n",1ll*(a+add)/__gcd((a+add),(b+add))*(b+add));
			continue;
		}
		p.clear();
		//if a is smaller than d, then add a until it is d's ÒòÊý 
		int add=-1;
		for (int i=1;i*i<=d;i++){
			if (d%i==0){
				p.push_back(d/i);
//				printf("%d %d\n",i);
				if (a<=i){
					add=i-a;
					break;
				}
			}
		}
		if (add!=-1){
			printf("%d\n",b+add);
			continue;
		}
		reverse(p.begin(),p.end());
		for (int i:p){
			if (a<=i){
				add=i-a;
//				printf("%d",i);
				break;
			}
		}
		if (add!=-1){
			printf("%d\n",b+add);
			continue;
		}
		//if those doesn't work, then a>d, so we print b. technically this shouldn't happen
		printf("%lld\n",1ll*a/__gcd(a,b)*b);
	}
	return 0;
}
