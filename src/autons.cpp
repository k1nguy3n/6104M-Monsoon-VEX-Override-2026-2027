#include "autons.hpp"
#include "subsystems/drive.hpp"
#include "subsystems/localization.hpp"
#include "subsystems/intake.hpp"

void left_auton(){
    drive::chassis.setPose(-58, 0, 90);
    intake::claw.move_voltage(12000);
    intake::wrist.move_absolute(340, 127);
     // Toggle
    drive::chassis.moveToPoint(-48, 0, 500);
    drive::chassis.moveToPoint(-63, 0, 500, {.forwards = false}, false);
    drive::chassis.moveToPoint(-48, 0, 500);
    drive::chassis.moveToPoint(-63, 0, 500, {.forwards = false}, false);
    // Drop preload into alliance stake
    drive::chassis.moveToPoint(-48, 0, 1000);
    drive::chassis.turnToHeading(180, 700);
    drive::chassis.moveToPoint(-48, -19, 1000);
    pros::delay(600);
    intake::claw.move_voltage(-12000);
    // Move to Pin 2
    drive::chassis.moveToPoint(-47.5, 0, 1000, {.forwards = false}, 1000);
    intake::claw.move_voltage(12000);
    //raise the wrist to 600 degrees
    intake::wrist.move_absolute(600, 127);
    // Pin 2 eaten yay
    drive::chassis.turnToHeading(135, 500);
    // drive::chassis.moveToPoint(-29.5, -17, 1000, {.forwards = true, .earlyExitRange = 8}, false);
    // drive::chassis.moveToPoint(-27.5, -22.25, 1000, {.forwards = true, .maxSpeed = 50}, 1000);
    drive::chassis.moveToPoint(-29.5, -17, 1000, {.forwards = true, .earlyExitRange = 8}, false);
    drive::chassis.moveToPoint(-24.5, -24.25, 1000, {.forwards = true, .maxSpeed = 50}, 1000);
    //
    pros::delay(500);
    intake::wrist.move_absolute(-100, 127);
    pros::delay(700);
    intake::wrist.move_absolute(340, 127);
    //raise the cascade for 400 ms 
    // cascade_time(intake::raise, 400);
    intake::cascade.move_voltage(12000);
    pros::delay(750);
    intake::cascade.move_voltage(0);
    pros::delay(400);
    drive::chassis.moveToPoint(-24, -24, 1000);
    drive::chassis.turnToHeading(270, 500);
    drive::chassis.moveToPoint(-48, -24, 1000);
    // //spin claw opposite driection
    pros::delay(1000);
    intake::claw.move_voltage(-12000);
    pros::delay(500);
    drive::chassis.moveToPoint(-24, -25, 1000, {.forwards = false});
    pros::delay(1000);
    intake::cascade.move_voltage(-12000);
    intake::wrist.move_absolute(0, 127);
}


void right_auton(){
    drive::chassis.setPose(0, -58, 0);
    intake::claw.move_voltage(12000);
    intake::wrist.move_absolute(340, 127);
    // Toggle
    drive::chassis.moveToPoint(0, -48, 500);
    drive::chassis.moveToPoint(0, -63, 500, {.forwards = false}, false);
    drive::chassis.moveToPoint(0, -48, 500);
    drive::chassis.moveToPoint(0, -63, 500, {.forwards = false}, false);
    // Drop preload into alliance stake
    drive::chassis.moveToPoint(0, -48, 1000);
    drive::chassis.turnToHeading(-90, 700); 
    drive::chassis.moveToPoint(-21, -48, 1000);
    pros::delay(600);
    intake::claw.move_voltage(-12000);
    // Move to Pin 
    drive::chassis.moveToPoint(0, -47.5, 1000, {.forwards = false}, 1000);
    intake::claw.move_voltage(12000);
    //raise the wrist to 600 degrees
    intake::wrist.move_absolute(600, 127);
    // Pin 2 eaten yay
    drive::chassis.turnToHeading(-45, 500);
    // drive::chassis.moveToPoint(-29.5, -17, 1000, {.forwards = true, .earlyExitRange = 8}, false);
    // drive::chassis.moveToPoint(-27.5, -22.25, 1000, {.forwards = true, .maxSpeed = 50}, 1000);
    drive::chassis.moveToPoint(-17, -29.5, 1000, {.forwards = true, .earlyExitRange = 8}, false);
    drive::chassis.moveToPoint(-24.5, -24.25, 1000, {.forwards = true, .maxSpeed = 50}, 1000);
    //
    pros::delay(500);
    intake::wrist.move_absolute(-100, 127);
    pros::delay(700);
    intake::wrist.move_absolute(340, 127);
    //raise the cascade for 400 ms 
    // cascade_time(intake::raise, 400);
    intake::cascade.move_voltage(12000);
    pros::delay(750);
    intake::cascade.move_voltage(0);
    pros::delay(400);
    drive::chassis.moveToPoint(-24, -24, 1000);
    drive::chassis.turnToHeading(-180, 500);
    drive::chassis.moveToPoint(-24, -48, 1000);
    // //spin claw opposite driection
    pros::delay(1000);
    intake::claw.move_voltage(-12000);
    pros::delay(500);
    drive::chassis.moveToPoint(-25, -24, 1000, {.forwards = false});
    pros::delay(1000);
    intake::cascade.move_voltage(-12000);
    intake::wrist.move_absolute(0, 127);
  }








void left_PRELOAD_ONLY_auton(){
    drive::chassis.setPose(-57, 0, 90);
    intake::claw.move_voltage(12000);
    intake::wrist.move_absolute(340, 127);
     // Toggle
    drive::chassis.moveToPoint(-52, 0, 500);
    drive::chassis.moveToPoint(-61, 0, 500, {.forwards = false}, false);
    drive::chassis.moveToPoint(-52, 0, 500);
    drive::chassis.moveToPoint(-61, 0, 500, {.forwards = false}, false);
    // Drop preload into alliance stake
    drive::chassis.moveToPoint(-47.5, 0, 1000);
    drive::chassis.turnToHeading(180, 500);
    drive::chassis.moveToPoint(-47.5, -18.5, 1000);
    pros::delay(600);
    intake::claw.move_voltage(-12000);

    // Move to Pin 2
    drive::chassis.moveToPoint(-47.5, 0, 1000, {.forwards = false}, 1000);
    intake::wrist.move_absolute(0, 127);
    intake::claw.move_voltage(12000);
}







void right_PRELOAD_ONLY_auton(){
    drive::chassis.setPose(0, -58, 0);
    intake::claw.move_voltage(12000);
     intake::wrist.move_absolute(340, 127);
    // Toggle
    drive::chassis.moveToPoint(0, -50, 1000);
    drive::chassis.moveToPoint(0, -61, 1000, {.forwards = false}, false);
    drive::chassis.moveToPoint(0, -50, 1000);
    drive::chassis.moveToPoint(0, -61, 1000, {.forwards = false}, false);
    // Drop preload into alliance stake
    drive::chassis.moveToPoint(0, -47.5, 1000);
    drive::chassis.turnToHeading(270, 500);
    drive::chassis.moveToPoint(-18, -47.5, 1000);
    pros::delay(600);
    intake::claw.move_voltage(-12000);
    // Move to Pin 2
    drive::chassis.moveToPoint(0, -47.5, 1000, {.forwards = false}, 1000);
    intake::wrist.move_absolute(0, 127);
    intake::claw.move_voltage(12000);
}

void small_skills_auton(){
    drive::chassis.setPose(-57, 0, 90);
    intake::claw.move_voltage(12000);
    intake::wrist.move_absolute(340, 127);
     // Toggle
    drive::chassis.moveToPoint(-52, 0, 500);
    drive::chassis.moveToPoint(-61, 0, 500, {.forwards = false}, false);
    drive::chassis.moveToPoint(-52, 0, 500);
    drive::chassis.moveToPoint(-61, 0, 500, {.forwards = false}, false);
    // Drop preload into alliance stake
    drive::chassis.moveToPoint(-47.5, 0, 1000);
    drive::chassis.turnToHeading(180, 500);
    drive::chassis.moveToPoint(-47.5, -18.5, 1000);
    pros::delay(600);
    intake::claw.move_voltage(-12000);

    // Move to Pin 2
    drive::chassis.moveToPoint(-47.5, 0, 1000, {.forwards = false}, 1000);
    intake::claw.move_voltage(12000);
    //raise the wrist to 600 degrees
    intake::wrist.move_absolute(600, 127);
    // Pin 2 eaten yay
    drive::chassis.turnToHeading(135, 500);
    drive::chassis.moveToPoint(-29.5, -17, 1000, {.forwards = true, .earlyExitRange = 8}, false);
    drive::chassis.moveToPoint(-27.5, -22.25, 1000, {.forwards = true, .maxSpeed = 50}, 1000);
    //
    intake::wrist.move_absolute(-100, 127);
    pros::delay(700);
    intake::wrist.move_absolute(340, 127);

    //raise the cascade for 400 ms 
    // cascade_time(intake::raise, 400);
    intake::cascade.move_voltage(12000);
    pros::delay(600);
    intake::cascade.move_voltage(0);


    pros::delay(400);

    drive::chassis.moveToPoint(-24, -25, 1000);
    drive::chassis.turnToHeading(270, 500);
    drive::chassis.moveToPoint(-40, -25, 1000);

    // //spin claw opposite driection
    pros::delay(700);
    intake::claw.move_voltage(-12000);
    pros::delay(500);
    drive::chassis.moveToPoint(-24, -25, 1000);
    intake::cascade.move_voltage(-12000);
    intake::wrist.move_absolute(0, 127);
    drive::chassis.turnToHeading(90, 500);
    drive::chassis.moveToPose(-6, -6, 45, 1000);

}

void still_working_big_skills_auton(){
    drive::chassis.setPose(-58, 0, 90);
    intake::claw.move_voltage(12000);
    intake::wrist.move_absolute(340, 127);
     // Toggle
    drive::chassis.moveToPoint(-48, 0, 500);
    drive::chassis.moveToPoint(-63, 0, 500, {.forwards = false}, false);
    drive::chassis.moveToPoint(-48, 0, 500);
    drive::chassis.moveToPoint(-63, 0, 500, {.forwards = false}, false);
    // Drop preload into alliance stake
    drive::chassis.moveToPoint(-48, 0, 1000);
    drive::chassis.turnToHeading(180, 700);
    drive::chassis.moveToPoint(-48, -19, 1000);
    pros::delay(600);
    intake::claw.move_voltage(-12000);
    // Move to Pin 2
    drive::chassis.moveToPoint(-47.5, 0, 1000, {.forwards = false}, 1000);
    intake::claw.move_voltage(12000);
    //raise the wrist to 600 degrees
    intake::wrist.move_absolute(600, 127);
    // Pin 2 eaten yay
    drive::chassis.turnToHeading(135, 500);
    // drive::chassis.moveToPoint(-29.5, -17, 1000, {.forwards = true, .earlyExitRange = 8}, false);
    // drive::chassis.moveToPoint(-27.5, -22.25, 1000, {.forwards = true, .maxSpeed = 50}, 1000);
    drive::chassis.moveToPoint(-29.5, -17, 1000, {.forwards = true, .earlyExitRange = 8}, false);
    drive::chassis.moveToPoint(-24.5, -24.25, 1000, {.forwards = true, .maxSpeed = 50}, 1000);
    //
    pros::delay(500);
    intake::wrist.move_absolute(-100, 127);
    pros::delay(700);
    intake::wrist.move_absolute(340, 127);
    //raise the cascade for 400 ms 
    // cascade_time(intake::raise, 400);
    intake::cascade.move_voltage(12000);
    pros::delay(750);
    intake::cascade.move_voltage(0);
    pros::delay(400);
    drive::chassis.moveToPoint(-24, -24, 1000);
    drive::chassis.turnToHeading(270, 500);
    drive::chassis.moveToPoint(-48, -24, 1000);
    // //spin claw opposite driection
    pros::delay(1000);
    intake::claw.move_voltage(-12000);
    pros::delay(500);
    drive::chassis.moveToPoint(-24, -24, 1000, {.forwards = false});
    pros::delay(1000);
    // intake::cascade.move_voltage(-12000);
    // intake::wrist.move_absolute(0, 127);
    cascade_time(intake::lower, 1000);

//// seconds pin 


    drive::chassis.turnToHeading(225, 500);
    drive::chassis.moveToPoint(-40, -40, 1000, {.forwards = true, .earlyExitRange = 5}, false);
    drive::chassis.moveToPoint(-40, -40, 1000, {.forwards = true, .maxSpeed = 50}, 1000);

    intake::wrist.move_absolute(100, 127);
    pros::delay(300);
    intake::wrist.move_absolute(340, 127);
    //raise the cascade for 600 ms 
    cascade_time(intake::raise, 600);
    // Score pin
    drive::chassis.moveToPoint(-48, -48, 1000);
    drive::chassis.turnToHeading(0, 500);
    drive::chassis.moveToPoint(-48, -32, 1000);
    // spin claw opposite direction
    intake::claw.move_voltage(-12000);







//     ///matchloading now (1)
//     drive::chassis.moveToPoint(-48, -62, 1000, {.forwards = false}, 1000);
//     intake::claw.move_voltage(12000);
//     //lowerr the cascade for 600 ms
//     cascade_time(intake::lower, 400);
//     intake::wrist.move_absolute(0, 127);

//     drive::chassis.turnToHeading(90, 500);
//     drive::chassis.moveToPoint(-60, -62, 1000,{.forwards = false}, 1000);

//     //intake 400ms 
//     intake::intake_time(800);

//     intake::wrist.move_absolute(340, 127);
//     //raise the cascade for 600 ms
//     cascade_time(intake::raise, 600);

//     drive::chassis.moveToPoint(-48, -62, 1000);
//     drive::chassis.turnToHeading(0, 500);
//     drive::chassis.moveToPoint(-48, -32, 1000);

//     //Scoreing pin cup
//     intake::claw.move_voltage(-12000);
//     intake::wrist.move_absolute(600, 127);

//     drive::chassis.moveToPoint(-48, -62, 1000, {.forwards = false}, 1000);

//     //lowerr the cascade for 600 ms
//     cascade_time(intake::lower, 600);
//      intake::claw.move_voltage(12000);
//     intake::wrist.move_absolute(0, 127);




//     //Matchloading second (2)
//     drive::chassis.turnToHeading(90, 500);
//     drive::chassis.moveToPoint(-60, -62, 1000,{.forwards = false}, 1000);

//     //intake 400ms 
//     intake::intake_time(800);

//     intake::wrist.move_absolute(340, 127);
//     //raise the cascade for 600 ms
//     cascade_time(intake::raise, 800);

//     drive::chassis.moveToPoint(-48, -62, 1000);
//     drive::chassis.turnToHeading(0, 500);
//     drive::chassis.moveToPoint(-48, -32, 1000);

//     //Scoreing pin cup
//     intake::claw.move_voltage(-12000);
//     intake::wrist.move_absolute(600, 127);

//     drive::chassis.moveToPoint(-48, -62, 1000, {.forwards = false}, 1000);

//     //lowerr the cascade for 600 ms
//     cascade_time(intake::lower, 800);
//      intake::claw.move_voltage(12000);
//     intake::wrist.move_absolute(0, 127);
    


//     //////////////Have just finished scoring the first full tower




//     //mathcloading just pin for new tower (1)
//     drive::chassis.turnToHeading(90, 500);
//     drive::chassis.moveToPoint(-60, -62, 1000,{.forwards = false}, 1000);
//     intake::intake_time(800);

//     intake::wrist.move_absolute(340, 127);
    
//     //to goal 
//     drive::chassis.moveToPoint(-36, -62, 1000);
//     drive::chassis.turnToHeading(45, 500);
//     drive::chassis.moveToPoint(-28, -54, 1000);
    
//     //score 
//     intake::claw.move_voltage(-12000);

//     drive::chassis.moveToPoint(-36, -62, 1000,{.forwards = false}, 1000);
//     intake::claw.move_voltage(12000);
//     intake::wrist.move_absolute(0, 127);
//     drive::chassis.turnToHeading(90, 500);
//     drive::chassis.moveToPoint(-60, -62, 1000,{.forwards = false}, 1000);





//     //mathcloading just pin cup for new tower (2)
//     intake::intake_time(800);

//     intake::wrist.move_absolute(340, 127);
    
//     //to goal 
//     drive::chassis.moveToPoint(-36, -62, 1000);
//     cascade_time(intake::raise, 400);   
//     drive::chassis.turnToHeading(45, 500);
//     drive::chassis.moveToPoint(-28, -54, 1000);
    
//     //score 
//     intake::claw.move_voltage(-12000);

//     drive::chassis.moveToPoint(-36, -62, 1000,{.forwards = false}, 1000);
//     intake::claw.move_voltage(12000);
//     cascade_time(intake::lower, 500);
//     intake::wrist.move_absolute(0, 127);

//     drive::chassis.turnToHeading(90, 500);
//     drive::chassis.moveToPoint(-60, -62, 1000,{.forwards = false}, 1000);




//     //mathcloading 2nd pin cup for new tower (3)
//     intake::intake_time(800);

//     intake::wrist.move_absolute(340, 127);
    
//     //to goal 
//     drive::chassis.moveToPoint(-36, -62, 1000);
//     cascade_time(intake::raise, 800);   
//     drive::chassis.turnToHeading(45, 500);
//     drive::chassis.moveToPoint(-28, -54, 1000);
    
//     //score 
//     intake::claw.move_voltage(-12000);

//     drive::chassis.moveToPoint(-36, -62, 1000,{.forwards = false}, 1000);
//     intake::claw.move_voltage(12000);
//     cascade_time(intake::lower, 900);
//     intake::wrist.move_absolute(0, 127);
    
//     drive::chassis.turnToHeading(90, 500);
//     drive::chassis.moveToPoint(-60, -62, 1000,{.forwards = false}, 1000);


    
//     //mathcloading 3rd pin cup for new tower (4)
//     intake::intake_time(800);

//     intake::wrist.move_absolute(340, 127);
    
//     //to goal 
//     drive::chassis.moveToPoint(-36, -62, 1000);
//     cascade_time(intake::raise, 900);   
//     drive::chassis.turnToHeading(45, 500);
//     drive::chassis.moveToPoint(-28, -54, 1000);
    
//     //score 
//     intake::claw.move_voltage(-12000);

//     drive::chassis.moveToPoint(-36, -62, 1000,{.forwards = false}, 1000);
//     intake::claw.move_voltage(12000);
//     cascade_time(intake::lower, 1000);
//     intake::wrist.move_absolute(0, 127);
    
//     drive::chassis.turnToHeading(90, 500);
//     drive::chassis.moveToPoint(-60, -62, 1000,{.forwards = false}, 1000);

//     /////finish scoring 2nd tower and now going for pin for middle and toggle



//     //mathcloading just pin for middle (1)
//     intake::intake_time(800);

//     //to toggle
//     drive::chassis.moveToPoint(0, -62, 1000); 
    
//     drive::chassis.turnToHeading(0, 500);

//     //toggle 
//     drive::chassis.moveToPoint(0, -52, 500);
//     drive::chassis.moveToPoint(0, -63, 500, {.forwards = false}, false);
//     drive::chassis.moveToPoint(0, -52, 500);
//     drive::chassis.moveToPoint(0, -63, 500, {.forwards = false}, false);



// /////still need to finish 




}



void hopefully_less_ugly_skills(){
    // LEFT AUTO START
    drive::chassis.setPose(-58, 0, 90);
    intake::claw.move_voltage(12000);
    intake::wrist.move_absolute(340, 127);
     // Toggle
    drive::chassis.moveToPoint(-48, 0, 750);
    drive::chassis.moveToPoint(-63, 0, 750, {.forwards = false}, false);
    drive::chassis.moveToPoint(-48, 0, 750);
    drive::chassis.moveToPoint(-63, 0, 750, {.forwards = false}, false);
    // Drop preload into alliance stake
    drive::chassis.moveToPoint(-48, 0, 1000);
    drive::chassis.turnToHeading(180, 700);
    drive::chassis.moveToPoint(-48, -19, 1000);
    pros::delay(600);
    intake::claw.move_voltage(-12000);
    // Move to Pin 2
    drive::chassis.moveToPoint(-47.5, 0, 1000, {.forwards = false}, 1000);
    intake::claw.move_voltage(12000);
    //raise the wrist to 600 degrees
    intake::wrist.move_absolute(600, 127);
    // Pin 2 eaten yay
    drive::chassis.turnToHeading(135, 500);
    // drive::chassis.moveToPoint(-29.5, -17, 1000, {.forwards = true, .earlyExitRange = 8}, false);
    // drive::chassis.moveToPoint(-27.5, -22.25, 1000, {.forwards = true, .maxSpeed = 50}, 1000);
    drive::chassis.moveToPoint(-29.5, -17, 1000, {.forwards = true, .earlyExitRange = 8}, false);
    drive::chassis.moveToPoint(-24, -25, 1000, {.forwards = true, .maxSpeed = 50}, 1000);
    // 
    pros::delay(500);
    intake::wrist.move_absolute(-100, 127);
    pros::delay(700);
    intake::wrist.move_absolute(340, 127);
    pros::delay(400);
    //raise the cascade for 400 ms 
    // cascade_time(intake::raise, 400);
    intake::cascade_time(intake::raise, 700);
    // intake::cascade.move_voltage(12000);
    // pros::delay(1000);
    // intake::cascade.move_voltage(0);
    // Score pin 2
    drive::chassis.moveToPoint(-24, -24, 1000);
    drive::chassis.turnToHeading(270, 500);
    drive::chassis.moveToPoint(-48, -24, 1000);
    // //spin claw opposite driection
    pros::delay(1000);
    intake::claw.move_voltage(-12000);
    pros::delay(500);
    // drive::chassis.moveToPoint(-24, -25, 1000, {.forwards = false});
    // pros::delay(1000);
    // intake::cascade.move_voltage(-12000);
    // intake::wrist.move_absolute(0, 127);
    // LEFT AUTON END
    // Cup Pin stack 2
    intake::claw.move_voltage(12000);
    drive::chassis.moveToPoint(-24, -24, 1000, {.forwards = false}, false);
    intake::cascade_time(intake::lower, 1000);
    intake::wrist.move_absolute(700, 127);
    drive::chassis.turnToPoint(-42, -42, 500);
    
    drive::chassis.moveToPoint(-44, -42.5, 1000, {.forwards = true, .earlyExitRange = 8}, false);
    drive::chassis.moveToPoint(-44, -42.5, 1000, {.forwards = true, .maxSpeed = 50}, 1000);
    intake::wrist.move_absolute(-100, 127);
    pros::delay(750);
    intake::wrist.move_absolute(340, 127);
    // intake::wrist.move_absolute(700, 127);
    // 
    // intake::wrist.move_absolute(-100, 127);
    // pros::delay(700);
    // 
    drive::chassis.turnToPoint(-48, -22, 750);
    //drive::chassis.turnToHeading(0, 750);
    intake::cascade_time(intake::raise, 1100);
    drive::chassis.moveToPoint(-48, -22, 1500);
    pros::delay(1000);
    intake::claw.move_voltage(-12000);
    pros::delay(1000);
    drive::chassis.moveToPoint(-48, -56, 1000, {.forwards = false}, false);
    intake::cascade_time(intake::lower, 1200);
    intake::wrist.move_absolute(-100, 127);
    drive::chassis.turnToHeading(90, 750);
    drive::chassis.moveToPoint(-66, -58, 1000, {.forwards = false}, false);
    pros::delay(1500);
    drive::chassis.moveToPoint(-48, -58, 1000);
    drive::chassis.turnToPoint(-45, -24, 1000);
    

}