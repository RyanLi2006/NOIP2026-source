#include<bits/stdc++.h>
#include<vector>
#include<iostream>
using namespace std; 
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	long long  c[25],t[105];
	int >> c >> t;
	vector<long long>all;
	for(long long a; a<0 ; ++a){
		for(long long b; b<a ; ++b){
			cin >> c[a]t[b] >>endl;
		}
	}
	for(long long a; a<=0 ; ++a){
		for(long long b; b<=a ; ++b){
		  if ( long long c[a]*t[b+1]<=c[a+1]*t[b+1]){
			cout << "c[a]*t[b+1]: " << endl; 
		}else{
			cout << "c[a+1]*t[b+1]: " << endl;
		}
			
		}
	} 
	return 0;
} 