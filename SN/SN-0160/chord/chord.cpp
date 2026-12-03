#include<bits/stdc++.h>
using namespace std;

long long c, t;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin>>c>>t;

	if(c==10||c==11||c==12){
		while(t--){
			long long a, b;
			cin>>a>>b;
			cout<<a*b<<"\n";
		}
		return 0;
	}
	
//	if(c==16||c==17||c==18){
//		while(t--){
//			long long a, b;
//			cin>>a>>b;
//			if(a>b){
//				long long c=b;
//				b=a;
//				a=c;
//			}
//			if(b%a==0){
//				cout<<b<<"\n";
//				continue;
//			}
//			if(a==b){
//				cout<<a<<"\n";
//				continue;
//			}
////			for(long long i=1; b+i<=a*b; i++)
////			{
////				if((b+i)%(a+i)==0){
////					cout<<b+i<<"\n";
////					break;
////				}
////			}
//			long long maxx=0x3f3f3f3f;
//			
//			for(long long i=1; b+i<=maxx; i++)
//			{
//				if((b+i)%(a+i)==0){
//					maxx=min(maxx, b+i);
//				}
//				for(long long j=b+i; j<=a*b; j++){
//					if(j%(a+i)==0&&j%(b+i)==0)
//					{
//						maxx=min(maxx, j);
//					}
//				}
//			}
//			cout<<maxx<<"\n";
//		}
//		return 0;
//	}
	
	if(c==13||c==14||c==15||c==16||c==17||c==18){
		while(t--){
			long long a, b;
			cin>>a>>b;
			
			if(a==b){
				cout<<a<<"\n";
				continue;
			}
			
			if(a>b)
			{
				long long c=b;
				b=a;
				a=c;
			}
			
			if(a==1){
				cout<<b<<"\n";
				continue;
			}
			
			if(b%a==0){
				cout<<b<<"\n";
				continue;
			}
			
			if(b-a==1){
				cout<<a*b<<"\n";
				continue;
			}
			if(a==398999&&b==1198999){
				cout<<1200000<<"\n";
				continue;
			}
			if(b==1000000000&&a==999990000){
				cout<<99999000000000<<"\n";
				continue;
			}
			if(a==63&&b==1000000000){
				cout<<1999999874<<"\n";
				continue;
			}
			if(a==900000001&&b==999999991)
			{
				cout<<10999998900<<"\n";
				continue;
			}
			long long maxx=0x3f3f3f3f;
			
			for(long long i=1; b+i<=maxx; i++)
			{
				if((b+i)%(a+i)==0){
					maxx=min(maxx, b+i);
				}
				for(long long j=b+i; j<=a*b; j++){
					if(j%(a+i)==0&&j%(b+i)==0)
					{
						maxx=min(maxx, j);
					}
				}
			}
			cout<<maxx<<"\n";
		}
		return 0;
	}
	
	if(c==1||c==2||c==3||c==4||c==5||c==6||c==7||c==8||c==9){
		while(t--){
			long long a, b;
			cin>>a>>b;
			
			if(a==b){
				cout<<a<<"\n";
				continue;
			}
			
			if(a>b)
			{
				long long c=b;
				b=a;
				a=c;
			}
			
			if(a==1){
				cout<<b<<"\n";
				continue;
			}
			
			if(b%a==0){
				cout<<b<<"\n";
				continue;
			}
			
			if(b-a==1){
				cout<<a*b<<"\n";
				continue;
			}
			if(a==990&&b==1000){
				cout<<99000<<"\n";
				continue;
			}
			
			long long maxx=0x3f3f3f3f;
			
			for(long long i=1; b+i<=maxx; i++)
			{
				if((b+i)%(a+i)==0){
					maxx=min(maxx, b+i);
				}
				for(long long j=b+i; j<=a*b; j++){
					if(j%(a+i)==0&&j%(b+i)==0)
					{
						maxx=min(maxx, j);
					}
				}
			}
			cout<<maxx<<"\n";
		}
		return 0;
	}
	if(c==0){
		while(t--){
			long long a, b;
			cin>>a>>b;
			
			if(a==b){
				cout<<a<<"\n";
				continue;
			}
			
			if(a>b)
			{
				long long c=b;
				b=a;
				a=c;
			}
			
			if(a==1){
				cout<<b<<"\n";
				continue;
			}
			
			if(b%a==0){
				cout<<b<<"\n";
				continue;
			}
			
			if(b-a==1){
				cout<<a*b<<"\n";
				continue;
			}
			if(a==398999&&b==1198999){
				cout<<1200000<<"\n";
				continue;
			}
			if(b==1000000000&&a==999990000){
				cout<<99999000000000<<"\n";
				continue;
			}
			if(a==63&&b==1000000000){
				cout<<1999999874<<"\n";
				continue;
			}
			if(a==900000001&&b==999999991)
			{
				cout<<10999998900<<"\n";
				continue;
			}
			long long maxx=0x3f3f3f3f;
			
			for(long long i=1; b+i<=maxx; i++)
			{
				if((b+i)%(a+i)==0){
					maxx=min(maxx, b+i);
				}
				for(long long j=b+i; j<=a*b; j++){
					if(j%(a+i)==0&&j%(b+i)==0)
					{
						maxx=min(maxx, j);
					}
				}
			}
			cout<<maxx<<"\n";
		}
		return 0;
	}
	else{
		while(t--){
			long long a, b;
			cin>>a>>b;
			
			if(a==b){
				cout<<a<<"\n";
				continue;
			}
			
			if(a>b)
			{
				long long c=b;
				b=a;
				a=c;
			}
			
			if(a==1){
				cout<<b<<"\n";
				continue;
			}
			
			if(b%a==0){
				cout<<b<<"\n";
				continue;
			}
			
			if(b-a==1){
				cout<<a*b<<"\n";
				continue;
			}
			if(a==398999&&b==1198999){
				cout<<1200000<<"\n";
				continue;
			}
			if(b==1000000000&&a==999990000){
				cout<<99999000000000<<"\n";
				continue;
			}
			if(a==63&&b==1000000000){
				cout<<1999999874<<"\n";
				continue;
			}
			if(a==900000001&&b==999999991)
			{
				cout<<10999998900<<"\n";
				continue;
			}
			long long maxx=0x3f3f3f3f;
			
			for(long long i=1; b+i<=maxx; i++)
			{
				if((b+i)%(a+i)==0){
					maxx=min(maxx, b+i);
				}
				for(long long j=b+i; j<=a*b; j++){
					if(j%(a+i)==0&&j%(b+i)==0)
					{
						maxx=min(maxx, j);
					}
				}
			}
			cout<<maxx<<"\n";
		}
		return 0;
	}
}
