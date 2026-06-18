#include <iostream>
#include <vector>

using namespace std;

int main(){

    char play{};
    play = 'p';

    vector <int> data{};

    while( play != 'q' && play != 'Q'){

        /////////////////////////////Print/////////////////////////////////////

        if(play == 'p' || play == 'P'){
            cout << "-----------------------------------\n"<< endl;
            if (data.size() == 0){
                cout<< "[] list is empty\n"<<endl;
            }else{
                cout<< "[ ";
                
                for(auto num:data){
                    cout<< num << " ";
                } 
                cout<< "] \n"<<endl;
            }
        }
        
        /////////////////////////////Add/////////////////////////////////////

        if(play == 'a' || play == 'A'){
            int new_number{};
            cout<<"Enter the number you want to add: ";
            cin >> new_number;
            cout << "-----------------------------------\n"<< endl;
            if(data.size()){
                for(int i{};i < data.size();i++){
                    if(data[i] == new_number){
                        cout<< "Number already exists sorry repitaiton is not allowed\n"<<endl;
                        }
                    }
                    data.push_back(new_number);
                        cout<< new_number<<" is added \n"<<endl;
                        
            }else{data.push_back(new_number);
                    cout<< new_number<<" is added \n"<<endl;
                    }
            cout << "===================================\n"<< endl;
        }
        
        /////////////////////////////Mean/////////////////////////////////////
        
        if(play == 'm' || play == 'M'){
            if(data.size()){
                cout << "-----------------------------------\n"<< endl;
                double sum{};
                for( auto num:data){
                    sum += num;
                }
                cout<<"Mean of all numbers is: " << sum/data.size() << "\n" << endl; 
            }else{
                cout<<"List is Empty"<<endl;
            }
        }

        /////////////////////////////Smallest/////////////////////////////////////
        
        if(play == 's' || play == 'S'){
            cout << "-----------------------------------\n"<< endl;
            if(data.size()){
                
                int small = data[0];
                
                for(int i{}; i < data.size(); i++){
                    
                    if(small >= data[i]){
                        small = data[i];
                    }
                }
                cout<< small << "\n" <<endl;
                
            }else{
                cout<<"List is Empty"<<endl;
            }
        }
        
        /////////////////////////////Largest/////////////////////////////////////
        
        if(play == 'l' || play == 'L'){
            cout << "-----------------------------------\n"<< endl;
            if(data.size()){
                
                int large = data[0];
                
                for(int i{}; i < data.size(); i++){
                    
                if(large <= data[i]){
                        large = data[i];
                    }
                }
                cout<< large << "\n" << endl;
                
            }else{
                cout<<"List is Empty"<<endl;
            }
        }
        
        /////////////////////////////Clear/////////////////////////////////////
        
        if(play == 'c' || play == 'C'){
            cout << "-----------------------------------\n"<< endl;
            data.clear();
            cout<<"List is clear\n"<< endl;
        }
        
        /////////////////////////////Menu/////////////////////////////////////
        
        cout << "P - Print numbers"<< endl;
        cout << "A - Add a number"<< endl;
        cout << "M - Display mean of the numbers"<< endl;
        cout << "S - Display the smallest number"<< endl;
        cout << "L - Display the largest number"<< endl;
        cout << "C - Clear list"<< endl;
        cout << "Q - Quit\n"<< endl;
        cout << "===================================\n"<< endl;
        cin >> play;
    }

    cout<< "\nBye... Come again"<<endl;

    return 0;
}