#include <iostream>

using namespace std;

int main(){
  //Variables
  int age, activityType; //for activity type, the number that corresponds is explained in the cout statement on line 
  char sex;
  float weight, height, GEB, GET;

  cout << "------ Base Energy Usage Calculator ------" << endl; //Title

  //Entering sex of user
  cout << "\nPlease enter your sex [F] [M]: ";
  cin >> sex;
  if (!((sex == 'F' || sex == 'f')|| (sex == 'M' || sex == 'm'))){ //in case user puts in something other than m or f
    cout << "It seems you have entered an invalid sex. Please try again by entering 'M' or 'F'.";
    return 0;
  }
  //Entering age
  cout << "\nPlease enter your age: ";
  cin >> age;
  //Entering weight
  cout << "\nPlease enter your weight in kilograms: ";
  cin >> weight;
  //Entering height
  cout << "\nPlease enter your height in centimeters: ";
  cin >> height;
  //Entering physical activity by user. each category is assigned a number that the user enters
  cout << "\nFinally, please enter your daily physical activity amount.\n[1] - Sedentary (Little to none)\n[2] - Somewhat active (Some excercise or sports 1-3 days a week)\n[3] - Moderately active (Moderate excercise o sports 3-5 days a week)\n[4] - Very Active (Intense excercise or sports 6-7 days a week)\n[5] - Extremely Active (Very intense excercise, physical job, or training twice a day)\n\nPlease enter the corresponding number: ";
  cin >> activityType;

  //Actual GEB calculation based on formula given in instructions
  if (sex == 'F'){
    GEB = 447.593 + (9.241 * weight) + (3.098 * height) - (4.330 * age);
  } else {
    GEB = 88.362 + (13.397 * weight) + (4.799 * height) - (5.677 * age);
  } 

  //Factor calculation by activity category
  if (activityType == 1){
    GET = GEB * 1.2;
  } else if (activityType == 2){
    GET = GEB * 1.375;
  } else if (activityType == 3){
    GET = GEB * 1.55;
  } else if (activityType == 4){
    GET = GEB * 1.725;
  } else if (activityType == 5) {
    GET = GEB * 1.9;
  } else {
    cout << "\nError: it seems you have entered an invalid physical activity option. Your Total Energy Usage will therefore appear as 0.\nIf you would like to know your TEU, please restart the program and enter a number 1-5 when asked your daily physical activity.";
    GET = 0;
  }

  //show information to user
  cout << "\n\nThank you for your responses.\n----------------------\n\n";
  cout << "Your Base Energy Usage is: " << GEB << " kcal/dia." << endl;
  cout << "Your Total Energy Usage (after physical activity) is: " << GET << " kcal/dia." << endl;
  
  system("pause");

  return 0;
}