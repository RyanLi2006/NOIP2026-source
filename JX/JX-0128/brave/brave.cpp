#include<bits/stdc++.h>
using namespace std;
long long c,t,a[500010],b[500010],n,q,s,x,y,z;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
	for(int k=1;k<=20010;k++)a[k]=0,b[k]=0;
	cin>>n>>q;
	for(int j=1;j<=n;j++){
	cin>>b[j];}
	for(int j=1;j<=n;j++){
	cin>>s;
	a[s+10000]=b[j];}
	for(int j=1;j<=q;j++){
	s=0;
	for(int k=1;k<=20010;k++)b[k]=a[k];
	cin>>x>>y>>z;
	y+=10000;
	for(int f=1;f<=z;f++){
	if(s==0)y++;
	if(s==1)y--;
	if(x>=b[y]){x+=b[y],b[y]=0;
	}else{
	if(s==1)break;
	if(s==0)s=1;}}
	cout<<x<<" ";
	cout<<endl;}}
}
