#include  <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0),
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	long long a,b,temp=0,temp1=0,temp2=0,temp3=0;
	long long x[99999],max[99999];
	bool tem[99999];
	for(int i=0;i<t;i++){
		a=0;
		b=0;
		cin>>a>>b;
		if(a>b){
			temp1=a;
			a=b;
			b=temp1;

		}

		if(a%10000==0&&b%10000==0){
			a/=10000;
			b/=10000;
			tem[i]=1;
		}

		temp2=b-a;
		if(a==1){
			max[i]=b;
			continue;
		}
		if(temp2==1){
			max[i]=a*b;
			continue;
		}
		if(a==b){
			max[i]=a;
			continue;
		}
		temp=0;
		tem[i]=0;



		while(1){
			temp++;
			a++;
			b++;
			max[i]=b;
			if(b%a==0) break;
		}
		x[i]=temp;
	}
	for(int i=0;i<t;i++){
		if(tem[i]==1) max[i]*=10000;
		cout<<max[i]<<endl;
	}

	return 0;
}
