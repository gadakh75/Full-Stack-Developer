module.exports = (sequelize, DataTypes) => {
  const Employee = sequelize.define('Employee', {
    name: DataTypes.STRING,
    salary: DataTypes.FLOAT,
    lastPaid: DataTypes.DATE
  });
  return Employee;
};
