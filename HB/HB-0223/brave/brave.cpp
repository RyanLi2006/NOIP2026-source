#include<bits/stdc++.h>
using namespace std;
int main(){
int c,t;
cin>>c>>t;
while(t>0){
int n,q;
cin>>n>>q;
long long a[n][2];
for(int i=0;i<n;i++)
{cin>>a[i][1];}
for(int i=0;i<n;i++){
cin>>a[i][0];}
while(q>0){
int b,y,r0;
cin>>b>>y>>r0;
int r=r0;
int en;
int biaoji=0;
while(r>0){
int flag=0;
if(y>a[n-1][0]){
en=b;
break;}
else{
if(flag==0){y++;}
else{y--;}
if(a[biaoji][0]>y&&flag==1){
for(int i=0;i<n;i++){
if(y>=a[i][0])
{biaoji=i;
	
break;}
}}
else if(r==r0||(a[biaoji][0]<y&&flag==0)){
for(int i=biaoji;i<n;i++){
if(y<=a[i][0])
{biaoji=i;

break;}
}}
if(y==a[biaoji][0]){
	int c=a[biaoji][1];
if(c>b){
	flag=1;
	}else{
		b+=c;
}
en=b;
}
r--;}
}cout<<en<<endl;
q--;}
t--;}
    return 0;
}
