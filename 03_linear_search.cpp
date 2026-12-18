include <iostream>
using namespace std;
int main(){
	int age [5];
	int z, found=0,i;
	cout <<"Please enter number"<<endl;
		cin >>z;
	for(int i = 0; i<5; i++){
		age [i]=i;
	}
	
	for(i = 0; i<5; i++){
		if(z==age [i]){
			found = 1;
			break;
		}
	}
	if (found ==1){
		cout <<"found number at index: "<<i<<endl;
		}
		else{
			cout <<"not found"<<endl;
		}
		return 0;
}
