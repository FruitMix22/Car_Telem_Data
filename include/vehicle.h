#include <string>
#include <cstdint>

class Vehicle
{
public:
	Vehicle(uint32_t maxSpeed, std::string vehicleName) 
	: m_vehicleName{ vehicleName }
	, m_maxSpeed{ maxSpeed }
	{}

	//Gets
	std::string GetVehicleName() { return m_vehicleName; }
	uint32_t GetMaxSpeed() { return m_maxSpeed; }
private:
	std::string m_vehicleName;
	uint32_t m_maxSpeed;
};