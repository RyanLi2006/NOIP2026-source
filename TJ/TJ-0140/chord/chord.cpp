#include <bits/stdc++.h>
#include <iostream>
using namespace std;
int c,t;
unsigned long long agy(unsigned long long s1,unsigned long long s2){
	if(s1==s2) return s1;
	unsigned long long ma=max(s1,s2),mi=min(s1,s2);
	unsigned long long o=ma-mi,h=0;
	if(ma%mi==0) return ma;
	while(!((s1+h)%o==0 && (s2+h)%o==0)) h++;
	return (s1+h)*(s2+h)/o;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	unsigned long long a,b;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>a>>b;
		if(c>=16 && c<=18) cout<<2*(max(a,b)-min(a,b))<<endl;
		else{
			cout<<agy(a,b)<<endl;
		}
	}
	return 0;
}
