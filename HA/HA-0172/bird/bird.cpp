#include <iostream>
using namespace std;
int main(){
	while(true){
		long long i=1;
		if(99999000000000%(999990000+i) == 0 &&99999000000000%(1000000000+i) == 0){
			cout<<i;
			return 0;
		}
		i++;
	}
	return 0;
}
//999990000 1000000000
//99999000000000
