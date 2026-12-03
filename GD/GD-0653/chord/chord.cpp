////#include<bits/stdc++.h>
////using namespace std;
////#define int long long
////int c,t,a,b;
////signed main(){
//////	freopen("chord.in","r",stdin);
//////	freopen("chord.out","w",stdout);
////	scanf("%lld%lld",&c,&t);
////	while(t--){
////		scanf("%lld%lld",&a,&b);
////		if (a>b) swap(a,b);
////		if (a==b){
////			printf("%lld\n",a);
////			continue;
////		}
////		else if (b-a>a){
////			int d=b-a;
////			int ans=((b-1)/d+1)*d;
////			printf("%lld\n",ans);
////			continue;
////		}
////		else printf("%lld\n",a*b);
////	}
////	fclose(stdin);
////	fclose(stdout);
////} 


//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//int c,t,a,b;
//int gcd(int x,int y){
//	return y==0 ? x:gcd(y,x%y);
//}
//signed main(){
////	freopen("chord.in","r",stdin);
////	freopen("chord.out","w",stdout);
//	scanf("%lld%lld",&c,&t);
//	while(t--){
//		scanf("%lld%lld",&a,&b);
//		if (a>b) swap(a,b);
//		int d=b-a;
//		if (d<=a){
//			printf("check:%lld\n",gcd(a,b));
//			printf("%lld\n",a*b/gcd(a,b));
//		}
//		else {
//			int p=1e18;
//			if (16<=c&&c<=18){
//				p=1;
//			}
//			else{
//				for (int i=a;i<=d;i++){
//					if (d%i==0){
//						p=i;
//						break;
//					}
//				}
//			}
////			printf("check:%lld %lld\n",p,d);
//			if (p!=1e18) printf("%lld\n",p+d);
//			else printf("%lld\n",d+1);
//			
//		}
//	}
//	fclose(stdin);
//	fclose(stdout);
//} 

//90pts;

//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//int c,t,a,b;
//set<int> s;
//int gcd(int x,int y){
//	return y==0 ? x:gcd(y,x%y);
//}
//void deal(int x){
//	for (int i=1;i*i<=x;i++){
//		if (x%i==0){
//			s.insert(i);
//			s.insert(x/i);
//		}
//	}
//}
//signed main(){
////	freopen("chord.in","r",stdin);
////	freopen("chord.out","w",stdout);
//	scanf("%lld%lld",&c,&t);
//	while(t--){
//		scanf("%lld%lld",&a,&b);
//		if (a>b) swap(a,b);
//		int d=b-a;
//		if (d<=a){
//			printf("%lld\n",a*b/gcd(a,b));
//		}
//		else {
//			int p=1e18;
//			if (16<=c&&c<=18){
//				p=1;
//			}
//			else{
//				deal(d);
//				sort(s.begin(),s.end());
//				int &it=lower_bound(s.begin(),s.end(),a);
//				int p=*it;
//			}
////			printf("check:%lld %lld\n",p,d);
//			if (p!=1e18) printf("%lld\n",p+d);
//			else printf("%lld\n",d+1);
//		}
//	}
//	fclose(stdin);
//	fclose(stdout);
//} 

//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//int c,t,a,b;
//int gcd(int x,int y){
//	return y==0 ? x:gcd(y,x%y);
//}
//signed main(){
////	freopen("chord.in","r",stdin);
////	freopen("chord.out","w",stdout);
//	scanf("%lld%lld",&c,&t);
//	while(t--){
//		scanf("%lld%lld",&a,&b);
//		if (a>b) swap(a,b);
//		int d=b-a;
//		int p=1e18;
//		if (16<=c&&c<=18){
//			p=1;
//		}
//		else{
//			for (int i=a;i<=d;i++){
//				if (d%i==0){
//					p=i;
//					break;
//				}
//			}
//		}
////		printf("check:%lld %lld\n",p,d);
//		if (p!=1e18){
//			a+=p,b+=p;
//			printf("%lld\n",a*b/gcd(a,b));
//		} 
//		else printf("%lld\n",a*b/gcd(a,b));
//	}
//	fclose(stdin);
//	fclose(stdout);
//} 
#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int gcd(int x,int y){
	return y==0 ? x:gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if (a>b) swap(a,b);
		int d=b-a;
		if (d<=a){
			int ans=1e18;
			for (int i=0;i<=d;i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
			printf("%lld\n",ans);
			continue;
		}
		if (16<=c&&c<=18){
			printf("%lld\n",min(2*d,a*b/gcd(a,b)));
		}
		else{
			int ans=1e18;
			for (int i=a;i<=d;i++){
				ans=min(ans,i*(i+d)/gcd(i,i+d));
			}
			printf("%lld\n",ans);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
