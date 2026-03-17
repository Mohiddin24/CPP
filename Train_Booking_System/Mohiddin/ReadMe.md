# Train Booking System

A concise description of the Train Booking System project and its main features.

## Table of Contents

- [Overview](#overview)
- [User Features](#user-features)
- [Admin Features](#admin-features)
- [Usage](#usage)
- [Contributing](#contributing)
- [License](#license)

## Overview

This project is a simple Train Booking System (C++). It supports searching trains,
booking and cancelling tickets, managing user profiles, and basic admin operations
such as adding trains and updating schedules.

## User Features

- **User Management**
	- Register (name, email, phone, password)
	- Login / Logout
	- View & edit profile
	- Password reset

- **Train Search**
	- Search by source, destination, and date
	- View details: train number, name, departure/arrival times, available seats, fare

- **Ticket Booking**
	- Select train and class (Sleeper, 3AC, 2AC, etc.)
	- Enter passenger details and check seat availability
	- Fare calculation and booking confirmation
	- Generate ticket with PNR number

- **Cancellation & History**
	- Cancel tickets and process refunds
	- Update seat availability
	- View booking history and download/print tickets

## Admin Features

- Add, update, and remove trains
- Modify schedules and fares
- View booking statistics and reports
- Manage user accounts

## Usage

Basic steps to build and run (adjust filenames to match the project):

```bash
g++ -std=c++17 -O2 -o TrainBooking *.cpp
./TrainBooking
```

Replace `*.cpp` with the specific source files if necessary.

## Contributing

Contributions are welcome. Please open an issue or submit a pull request with
clear descriptions of changes and tests where applicable.

## License

This project does not include a license file. Add one (for example, MIT) if you
intend to make the project open source.