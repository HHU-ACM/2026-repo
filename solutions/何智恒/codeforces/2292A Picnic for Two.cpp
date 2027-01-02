#include<iostream>
#include<vector>
using namespace std;

void test(){
	int slices,strawberries,blueberries,i;
	cin>>slices>>strawberries>>blueberries;
	vector<int> toast(slices,0); 
	//decorate it with strawberries
	for(i=0;;i+=strawberries){
		if(i>slices-1) i=i%slices;
		if(toast[i]==0)toast[i]++;
		else if(toast[i]==1)break;
	}
	//decorate it with blueberries
	for(i=0;;i+=blueberries){
		if(i>slices-1)i=i%slices;
		if(toast[i]==0||toast[i]==1)toast[i]++;
		else if(toast[i]==2)break;
	}
	int res=0;
	for(i=0;i<slices;i++){
		if(toast[i]==2)res++;
	}
	cout<<res<<endl;
}

int main(){
	int t;
	cin>>t;
	while(t>0){
		test();
		t--;
	}
	return 0;
} 
