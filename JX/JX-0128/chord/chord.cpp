#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,n,k;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
	cout<<a;
	continue;}
	if(a+1==b){
	cout<<a*b;
	continue;}
	for(int g=0;g<=b-a;g++){
	if((a+g)%(b-a)==0||(b-a)%(a+g)==0){
	k=g;
	break;}}
	a+=k,b+=k;
	for(int j=a;j>=1;j--)
	if(a%j==0&&b%j==0){
	cout<<a*b/j<<endl;
	break;}}
}
