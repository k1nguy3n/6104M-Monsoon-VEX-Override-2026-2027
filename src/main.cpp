#include "main.h"
#include "subsystems/intake.hpp"
#include "subsystems/drive.hpp"
#include "autons.hpp"
#include "subsystems/localization.hpp"

/**
 * A callback function for LLEMU's center button.
 *
 * When this callback is fired, it will toggle line 2 of the LCD text between
 * "I was pressed!" and nothing.
 */
void on_center_button() {
	static bool pressed = false;
	pressed = !pressed;
	if (pressed) {
		pros::lcd::set_text(2, "I was pressed!");
	} else {
		pros::lcd::clear_line(2);
	}
}

/**
 * Runs initialization code. This occurs as soon as the program is started.
 *
 * All other competition modes are blocked by initialize; it is recommended
 * to keep execution time for this mode under a few seconds.
 */
void initialize() {
	drive::init();
	//pros::delay(1000);
}

/**
 * Runs while the robot is in the disabled state of Field Management System or
 * the VEX Competition Switch, following either autonomous or opcontrol. When
 * the robot is enabled, this task will exit.
 */
void disabled() {}

/**
 * Runs after initialize(), and before autonomous when connected to the Field
 * Management System or the VEX Competition Switch. This is intended for
 * competition-specific initialization routines, such as an autonomous selector
 * on the LCD.
 *
 * This task will exit when the robot is enabled and autonomous or opcontrol
 * starts.
 */
void competition_initialize() {}

/**
 * Runs the user autonomous code. This function will be started in its own task
 * with the default priority and stack size whenever the robot is enabled via
 * the Field Management System or the VEX Competition Switch in the autonomous
 * mode. Alternatively, this function may be called in initialize or opcontrol
 * for non-competition testing purposes.
 *
 * If the robot is disabled or communications is lost, the autonomous task
 * will be stopped. Re-enabling the robot will restart the task, not re-start it
 * from where it left off.
 */
void autonomous() {
	drive::chassis.setPose(0, 0, 0);
	drive::chassis.setBrakeMode(pros::E_MOTOR_BRAKE_COAST);
    pros::Task odom_debug(drive::odom_debug);
	//pros::Task torque_debug(drive::torque_debug);

	
    // Tuning
    //drive::chassis.turnToHeading(90, 10000, {maxSpeed: 127});
	// drive::chassis.setPose(0, 0, 0);
	// localization::imu.reset();
	// pros::delay(2000);
	//drive::chassis.turnToHeading(-180, 10000, {maxSpeed: 127});

	// std::cout << "Motor Torques: " << drive::left_drive.get_torque();
	// std::cout << "Motor Torques: " << drive::right_drive.get_torque();



	//drive::chassis.moveToPoint(0, 48, 10000, {maxSpeed: 127});
    //drive::chassis.moveToPose(0, 48, 0, 10000, {maxSpeed: 127});
    //drive::chassis.moveToPose(48, 48, 0, 3000, {.lead = 0.5});
    //drive::chassis.moveToPose(0, 48, 270, 10000);
	//still_working_big_skills_auton();
	//left_auton();
	// intake::wrist.move_absolute(0, 127);
    // drive::chassis.turnToHeading(90, 500);
    // drive::chassis.moveToPose(-6, -6, 45, 1000);
	//small_skills_auton();
	//right_auton();
	//left_PRELOAD_ONLY_auton();
	//right_PRELOAD_ONLY_auton();
	//still_working_big_skills_auton();
	hopefully_less_ugly_skills();


}

/**
 * Runs the operator control code. This function will be started in its own task
 * with the default priority and stack size whenever the robot is enabled via
 * the Field Management System or the VEX Competition Switch in the operator
 * control mode.
 *
 * If no competition control is connected, this function will run immediately
 * following initialize().
 *
 * If the robot is disabled or communications is lost, the
 * operator control task will be stopped. Re-enabling the robot will restart the
 * task, not resume it from where it left off.
 */
void opcontrol() {
	drive::chassis.setPose(0, 0, 0);
	pros::Task odom_debug(drive::odom_debug);
	pros::Controller master(pros::E_CONTROLLER_MASTER);
	pros::Task drive(drive::control, TASK_PRIORITY_DEFAULT + 4);
	pros::Task intake(intake::control, TASK_PRIORITY_DEFAULT + 3);



}