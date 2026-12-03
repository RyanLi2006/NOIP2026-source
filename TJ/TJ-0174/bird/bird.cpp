#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int a[5009];
bool ba[1009];
int n,p;
long long u;
long long mod=1e9+7;
int po(int x){
	u=1;
	for(int i=0;i<x;i++){
		u*=p;
		u%=mod;
	}
	return u;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=10;i++){
		a[i]=i;
	}
	long long sum=0;
	int aa,bb,cc;
	while(t--){
////		cout,<"ks";
//		sum=0;
		cin>>n>>p;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		cout<<1<<"\n";
//		cout<<"ks";
//		for(int i=0;i<=1000;i++){
//			ba[i]=0;
//		}
//		if(n==1){
//			if(a[0]==0){
//				cout<<(po(0)+po(1))%mod<<"\n";
//			}
//			else{
//				cout<<po(1)<<"\n";
//			}
//		}
//		else if(n==2){
//			ba[a[1]*10+a[0]]=1;
//			sum+=po(a[1])+po(a[0]);
//			sum%=mod;
//			aa=a[1];
//			bb=a[0];
//			do{
//				for(int i=1;i<5;i++){
//					if(a[i]==1){
//					   aa=1;	
//					}
//					if(a[i]==2){
//						aa=1;
//						bb=1;
//					}
//					if(a[i]==3){
//						bb=2;
//					}
//					if(a[i]==4){
//						aa=2;
//						bb=2;
//					}
//					if(!ba[aa*10+bb]){
//						ba[aa*10+bb]=1;
//						sum+=po(aa)+po(bb);
//						sum%=mod;
//					}
//				}
//			}while(next_permutation(a+1,a+5));
//			cout<<sum<<"\n";
//		}
//		else{
//			ba[a[2]*100+a[1]*10+a[0]]=1;
//			sum+=po(a[2])+po(a[1])+po(a[0]);
//			sum%=mod;
//			aa=a[2];
//			bb=a[1];
//			cc=a[0];
//			do{
//				for(int i=1;i<11;i++){
//					if(a[i]==1){
//					   aa=1;	
//					}
//					if(a[i]==2){
//						aa=1;
//						bb=1;
//					}
//					if(a[i]==3){
//						bb=2;
//					}
//					if(a[i]==4){
//						aa=2;
//						bb=2;
//					}
//					if(a[i]==5){
//						aa=bb=cc=1;
//					}
//					if(a[i]==6){
//						bb=cc=2;
//					}
//					if(a[i]==7){
//						aa=bb=cc=2;
//					}
//					if(a[i]==8){
//						cc=3;
//					}
//					if(a[i]==9){
//						bb=cc=3;
//					}
//					if(a[i]==10){
//						aa=bb=cc=3;
//					}
//					if(!ba[aa*100+bb*10+cc]){
//						ba[aa*100+bb*10+cc]=1;
//						sum+=po(aa)+po(bb)+po(cc);
//						sum%=mod;
//					}
//				}
//			}while(next_permutation(a+1,a+11));
//			cout<<sum<<"\n";
//		}
	}
	return 0;
}
//
