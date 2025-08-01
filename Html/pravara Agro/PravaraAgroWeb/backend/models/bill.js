module.exports = (sequelize, DataTypes) => {
  const Bill = sequelize.define('Bill', {
    total: DataTypes.FLOAT,
    paymentMode: DataTypes.STRING,
    date: { type: DataTypes.DATE, defaultValue: DataTypes.NOW }
  });
  return Bill;
};
