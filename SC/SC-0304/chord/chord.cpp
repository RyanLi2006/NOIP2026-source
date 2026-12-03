#include<bits/stdc++.h>
using namespace std;

long long in(){
	long long t=1,k=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')t=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		k=k*10+ch-'0';
		//cout<<k<<endl;
		ch=getchar();
	}
	return k*t;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long n=in(),m=in();
		if(n==m){
			cout<<n<<endl;
			continue;
		}
		
		if(n>m){
			swap(n,m);
		}
		if(m-n==1){
			cout<<m*n<<endl;
			continue;
		}
		if(n%(m-n)==0){
			cout<<n*(m-n)<<endl;
			continue;
		}
		if(m%n==0){
			cout<<m<<endl;
			continue;
		}		
		if(c<10){
			long long x=1;
			while((m+x)%(n+x)!=0){
				x++;
			}
			cout<<m+x<<endl;
			continue;
		}
		if(c==16||c==17||c==18){
			long long ans=m/(m-n)+(m%(m-n)!=0);
			cout<<ans*(m-n)<<endl;
			continue;
		}
		long long aa=(m-n)/((m-n)/n);

		long long ans=m/aa+(m%aa!=0);
//		cout<<ans<<endl;
		cout<<ans*aa<<endl;
	}
	
	
	
	
	return 0;
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991


*/