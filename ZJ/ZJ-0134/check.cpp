#include<bits/stdc++.h>
using namespace std;
int main(){
	int problem;
	cin>>problem;
	string names[5]={"","chord","brave","bird","bomb"};
	int nums[5]={0,6,10,10,15};
	string name=names[problem];
	int num=nums[problem];
	system("cd ~/chord");
	system(("g++ -O2 -std=c++14 -static ~/"+name+"/"+name+".cpp -o ~/"+name+"/"+name).c_str());
	for(int i=1;i<=num;i++){
		string s;
		if(i>=10){
			s="00";
			s[1]+=i%10;
			s[0]+=i/10;
		}
		else{
			s="0";
			s[0]+=i;
		}
		system(("cat ~/桌面/down/"+name+"/"+name+s+".in > ~/"+name+"/"+name+".in").c_str());
		// system("cd ~/chord");
		system(("./"+name).c_str());
		if(system(("diff ~/桌面/down/"+name+"/"+name+s+".ans ~/"+name+"/"+name+".out > /dev/null").c_str())){
			cout<<"WA on #"<<i<<endl;
		}
		else{
			cout<<"AC on #"<<i<<endl;
		}
	}
	return 0;
}