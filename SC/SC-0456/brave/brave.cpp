#include<bits/stdc++.h>
#include<vector>
#include<iostream>
using namespace std; 
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	long long  c[30],t[100005],n[0];
	int >> c >> t >> n;
	for(long long i;i<0;++i){
		for(long long j;j<i;++j){	
		    for(long long p;p=0;++p){
		    	cin >> c[i] >> t[j] >> n[p] >>endl; 
			}
		}
	  
	}
	for(long long i;i<=0;++i){
		for(long long j;j<=i;++j){
		   for(long long p<=o;++p){
		   	if(long long i<=j;p=0;++p){
		   		cin >> c[i]=0 >> t=j+i >>endl;
		   		cout << n[0]=0 <<endl;
			   }else(long long i>j;p>0;p++){
			   	cin >> c[i]=0 >> t=j-2*i >>endl;
			   	cout << n[0]=2*p <<endl;
			   }
		   }
		}
	}
	cout << "n[0]: " << endl;
	return 0;
} 