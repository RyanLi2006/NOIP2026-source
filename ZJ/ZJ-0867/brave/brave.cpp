#include<bits/stdc++.h>
using namespace std;
void AnswerA(){
	int Strangers,Tries;
	cin>>Strangers>>Tries;
	vector<long long> AttackPowers;
	vector<int> Positions;
	for(int i=1;i<=Strangers;++i){
		long long power;
		cin>>power;
		AttackPowers.push_back(power);
	}
	for(int i=1;i<=Strangers;++i){
		int pos;
		cin>>pos;
		Positions.push_back(pos);
	}
	while(Tries--){
		long long Power;
		int Position;
		long long Time;
		cin>>Power>>Position>>Time;
		bitset<2002> Turn;
		bitset<2002> Undep;
		int Next=lower_bound(Positions.begin(),Positions.end(),Position)-Positions.begin();
		bool NDeadLoop=true;
		while(Time>0&&0<=Next&&Next<Strangers&&NDeadLoop){
			while(1){
				if(Next>=Strangers||Positions[Next]-Position>Time){
					NDeadLoop=false;
					break;
				}
				Time-=Positions[Next]-Position;
				if(Power>=AttackPowers[Next]){
					Power+=AttackPowers[Next]*(1-Undep[Next]);
					Undep[Next]=1;
					Position=Positions[Next];
					++Next;
				}else{
					if(Turn[Next]==1){
						NDeadLoop=false;
						break;
					}
					Turn[Next]=1;
					Position=Positions[Next];
					--Next;
					break;
				}
			}
			if(NDeadLoop==false)break;
			while(1){
				if(0>Next||Position-Positions[Next]>Time){
					NDeadLoop=false;
					break;
				}
				Time-=Position-Positions[Next];
				if(Power>=AttackPowers[Next]){
					Power+=AttackPowers[Next]*(1-Undep[Next]);
					Undep[Next]=1;
					Position=Positions[Next];
					--Next;
				}else{
					if(Turn[Next]==1){
						NDeadLoop=false;
						break;
					}
					Turn[Next]=1;
					Position=Positions[Next];
					++Next;
					break;
				}
			}
			if(NDeadLoop==false)break;
		}
		cout<<Power<<' ';
	}
	cout<<endl;
}
void AnswerB(){
	int Strangers,Tries;
	cin>>Strangers>>Tries;
	vector<long long> AttackPowers;
	vector<long long> PowerNeeds;
	vector<long long> PowerGets;
	vector<int> Positions;
	vector<int> TimeNeeds; 
	for(int i=1;i<=Strangers;++i){
		long long power;
		cin>>power;
		AttackPowers.push_back(power);
	}
	PowerNeeds.push_back(AttackPowers[0]);
	long long sum=AttackPowers[0];
	PowerGets[0]=sum;
	for(int i=1;i<Strangers;++i){
		PowerNeeds.push_back(max(AttackPowers[i]-sum,PowerNeeds[i-1]));
		sum+=AttackPowers[i];
		PowerGets[i]=sum;
	}
	for(int i=1;i<=Strangers;++i){
		int pos;
		cin>>pos;
		Positions.push_back(pos);
	}
	for(int i=0;i<Strangers;++i){
		TimeNeeds.push_back(Positions[i]-Positions[0]);
	}
	while(Tries--){
		long long Power;
		int Position;
		long long Time;
		cin>>Power>>Position>>Time;
		int maxA=upper_bound(PowerNeeds.begin(),PowerNeeds.end(),Power)-1-PowerNeeds.begin();
		int maxB=upper_bound(TimeNeeds.begin(),TimeNeeds.end(),Positions[0]-Position)-1-TimeNeeds.begin();
		cout<<PowerGets[min(maxA,maxB)]+Power<<' ';
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int SubNo_,TestCnt;
	cin>>SubNo_>>TestCnt;
	if(SubNo_<=9){
		while(TestCnt--){
//			cout<<"-------------------ANSWER "<<TestCnt+1<<endl;
			AnswerA();
		}
	}else if(15<=SubNo_&&SubNo_<=17){
		while(TestCnt--){
			AnswerB();
		}
	}

	return 0;
}