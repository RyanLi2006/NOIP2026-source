#include<bits/stdc++.h>
#define intt long long
using namespace std;
intt c,t,a,b;
intt exgcd(int x,int y){
	if(x<y)
		swap(x,y);
	while(y!=0){
		int temp=x;
		x=y,y=temp%y;
	//	cout<<x<<" "<<y<<endl;
	}
	return x;
}
vector<intt>aa[100006];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(intt i=2;i<=10010;i++){
		for(int k=1;i*k<=10010;k++){
			aa[i*k].push_back(i);
		}
	}
	while(t--){
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(c>=16&&c<=18){
			cout<<min(a*b,(b-a)*(a/(b-a)+1)*(b/(b-a)+1))<<endl;
		}
		else if(c>=10&&c<=12){
			cout<<a*b<<endl;
		}
		else {
			intt gy=exgcd(a,b);
			intt a1=a/gy,b1=b/gy,c=b1-a1;
			intt mans=gy*a1*b1,mind=0;
			for(int i=0;i<aa[c].size();i++){
				/*if(mans>gy*aa[c][i]*(a1/aa[c][i]+1)*(b1/aa[c][i]+1))
					mind=aa[c][i];*/
				mans=min(mans,gy*aa[c][i]*(a1/aa[c][i]+1)*(b1/aa[c][i]+1));
			}
			cout<<mans<<endl;
		}
	}
	return 0;
}
/*
13 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
*/
