#include<bits/stdc++.h>
using namespace std;
#define int long long
int gunmu,T,ans;
void printans(int x,int y){
	printf("%lld\n",x*y/__gcd(x,y));
//	if(ans!=x*y/__gcd(x,y)){
//		cout<<"Wrong answer\n";
//	}else{
//		cout<<"ok Accepted\n";
//	}
}
vector<int> num;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>gunmu>>T;
	while(T--){
		int a,b;
		scanf("%lld%lld",&a,&b);
//		int mi=a*b/__gcd(a,b),mia=a,mib=b;
//		for(int i=1;i<=10000;i++){
//			if(mi>(a+i)*(b+i)/__gcd(a+i,b+i)){
//				mi=(a+i)*(b+i)/__gcd(a+i,b+i);
//				mia=a+i;
//				mib=b+i;
//			}
//		}
//		ans=mia*mib/__gcd(mia,mib);
//		cout<<ans;

		if(a>b)swap(a,b);
		int c=b-a;
		if(b%a==0){
			printans(a,b);
			continue;
		}
		if(c<a){//上移至c倍数
			if(a%c==0){
				printans(a,b);
				continue;
			}else{
				printans((a/c+1)*c,b+(a/c+1)*c-a);
			}
		}else{//上移至c因数
			int mi=LLONG_MAX;
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					if(i>=a)mi=min(mi,i);
					if(c/i>=a)mi=min(mi,c/i);
				}
			}
			printans(mi,b+mi-a);
		}
	}

	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/