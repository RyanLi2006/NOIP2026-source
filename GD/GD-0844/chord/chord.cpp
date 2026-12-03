#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,cha;
int lcm(int x,int y){
	return x*y/__gcd(x,y); 
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T,c;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		cha=b-a;
		if(cha==0){
			cout<<a<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		int gap=a%cha;
		if(a<cha){
			set<int> s;
			for(int i=1;i*i<=cha;++i){
				if(cha%i==0){
					s.insert(i);
					s.insert(cha/i);
				}
			}
//			for(auto xx:s){
//				cout<<xx<<"    " ;
//			}cout<<"\n\n";
			for(auto xx:s){
				if(xx>a){
					b+=(xx-a);
					a=xx;
					break;
				}
			}
//			for(int i=1;;++i){
//				if(cha%(a+i)==0){
////					cout<<i<<"      ";
//					b+=i;
//					a+=i;
//					break;
//				}
//			}
			cout<<a*b/__gcd(a,b)<<endl;
		}else{
			if(a%cha!=0||b%cha!=0){
				a+=(cha-gap);
				b+=(cha-gap);
			}
			cout<<a*b/__gcd(a,b)<<endl;
//			cout<<cha<<'\n';
		}
	} 
//	int x,y;
//	while(1){
//		cin>>x>>y;
//		cout<<lcm(x,y)<<endl; 
//	}
	return 0;
} 
/*
0 5
63 1000000000
4 22
398999 1198999
12 19
24 42
*/

/*
ans: 
1999999874
24
1200000
42
108
*/

/*
cha:
999999937
18
800000
7
18
*/
